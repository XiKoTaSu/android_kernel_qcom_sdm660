// SPDX-License-Identifier: GPL-2.0-only
/*
 * H7000: the old ABL cannot enable ARM_SMMU, so CONFIG_QCOM_KGSL_IOMMU is
 * off and kgsl_iommu.o is not built.  Adreno still references these two
 * secure-pagetable helpers; provide no-op stubs so the GPU driver links.
 */
#include "kgsl_device.h"
#include "kgsl_sharedmem.h"
#include "kgsl_iommu.h"
#include "kgsl_mmu.h"

void kgsl_iommu_unmap_global_secure_pt_entry(struct kgsl_device *device,
				struct kgsl_memdesc *memdesc)
{
}

int kgsl_iommu_map_global_secure_pt_entry(struct kgsl_device *device,
				struct kgsl_memdesc *entry)
{
	return -ENOTSUPP;
}
