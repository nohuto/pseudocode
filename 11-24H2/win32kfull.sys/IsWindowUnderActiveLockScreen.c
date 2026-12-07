/*
 * XREFs of IsWindowUnderActiveLockScreen
 * Callers:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     DCELogicalSpeedTopLevelHitTest
 *     xxxSwitchDesktop
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall IsWindowUnderActiveLockScreen(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 24)
    && *(_DWORD *)(W32GetUserSessionState(a1) + 53604)
    && *(_QWORD *)(W32GetUserSessionState(v3) + 50488) != *(_QWORD *)(a1 + 24)
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 2
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 3
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 14
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 17 )
  {
    return *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 18;
  }
  return v1;
}
