/*
 * XREFs of ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 * Callers:
 *     ?GetFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXPEAUPoint@Foundation@Windows@@I@Z
 *     ?SaveFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUPoint@Foundation@Windows@@I@Z
 *     ?VerifyInputAppRequestedResize@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIUSize@Foundation@Windows@@URect@45@EPEAU645@PEAE@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::MonitorInformation::GetSnapshot(__int64 a1, __int64 a2)
{
  AcquireSRWLockShared((PSRWLOCK)a1);
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 12) = *(_OWORD *)(a1 + 20);
  *(_OWORD *)(a2 + 28) = *(_OWORD *)(a1 + 36);
  *(_OWORD *)(a2 + 44) = *(_OWORD *)(a1 + 52);
  *(_OWORD *)(a2 + 60) = *(_OWORD *)(a1 + 68);
  *(_DWORD *)(a2 + 76) = 0;
  ReleaseSRWLockShared((PSRWLOCK)a1);
  return a2;
}
