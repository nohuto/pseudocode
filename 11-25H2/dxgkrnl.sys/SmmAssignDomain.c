/*
 * XREFs of SmmAssignDomain
 * Callers:
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     <none>
 */

void __fastcall SmmAssignDomain(__int64 a1, __int64 a2, int a3)
{
  KIRQL v6; // al

  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 80), 0);
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  *(_QWORD *)(a1 + 112) = a2;
  *(_DWORD *)(a1 + 104) = a3;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v6);
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 80), 0);
}
