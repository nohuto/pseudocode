/*
 * XREFs of ?IommuBeginExclusiveAccess@ADAPTER_RENDER@@CAXPEAUSYSMM_ADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DdiBeginExclusiveAccess@ADAPTER_RENDER@@QEAAJXZ
 */

void __fastcall ADAPTER_RENDER::IommuBeginExclusiveAccess(struct SYSMM_ADAPTER *a1, ADAPTER_RENDER *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  DXGADAPTER::AcquireCoreResourceExclusive(*((_QWORD *)a2 + 2), 3, 0);
  ADAPTER_RENDER::DdiBeginExclusiveAccess(a2, v3, v4);
}
