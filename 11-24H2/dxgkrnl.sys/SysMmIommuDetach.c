/*
 * XREFs of ?SysMmIommuDetach@@YAXPEAU_DEVICE_OBJECT@@PEAU_IOMMU_DMA_DOMAIN@@PEAU_IOMMU_DMA_DEVICE@@@Z
 * Callers:
 *     SmmAttachDomainToAllDevices
 *     SmmDetachDomainFromAllDevices
 * Callees:
 *     ?SmmGetIommuInterfaceVersion@@YAKXZ
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall SysMmIommuDetach(struct _DEVICE_OBJECT *a1, struct _IOMMU_DMA_DOMAIN *a2, struct _IOMMU_DMA_DEVICE *a3)
{
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r9

  if ( SmmUseIommuV3Interface() || SmmUseIommuV2Interface() )
  {
    v4 = ((__int64 (__fastcall *)(__int64))SmmGlobal.V1.DetachDevice)(v3);
    goto LABEL_6;
  }
  if ( (unsigned int)SmmGetIommuInterfaceVersion() < 3 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))SmmGlobal.V1.DetachDevice)(v6, v5, 0LL);
LABEL_6:
    if ( v4 >= 0 )
    {
      return;
    }
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 3371;
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(((NTSTATUS)(Status)) >= 0)", 3371LL, 0LL, 0LL, 0LL, 0LL);
}
