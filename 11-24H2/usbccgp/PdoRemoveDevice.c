/*
 * XREFs of PdoRemoveDevice @ 0x14002C5FC
 * Callers:
 *     DispatchPdoPnp @ 0x140010F30 (DispatchPdoPnp.c)
 * Callees:
 *     CompletePdoWaitWakeIrp @ 0x1400028A8 (CompletePdoWaitWakeIrp.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     ResumeIdleTimer @ 0x140004314 (ResumeIdleTimer.c)
 *     SetPdoIdle @ 0x140004AB8 (SetPdoIdle.c)
 *     CompleteFunctionIdleIrp @ 0x1400054A4 (CompleteFunctionIdleIrp.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014560 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 */

__int64 __fastcall PdoRemoveDevice(_QWORD *PeekContext)
{
  __int64 v1; // rdi

  v1 = PeekContext[29];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      PeekContext[49],
      4u,
      2u,
      0x28u,
      (__int64)&WPP_bd093e395ef938e88d523ad536264dc9_Traceguids,
      PeekContext[28]);
  *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
  *((_DWORD *)PeekContext + 5) = 8;
  CompleteFunctionIdleIrp((char *)PeekContext, -1073741536);
  CompletePdoWaitWakeIrp((char *)PeekContext, -1073741536);
  if ( *((_DWORD *)PeekContext + 6) != 9 )
  {
    if ( *(_BYTE *)(v1 + 1370) )
      LockSyncSendSetFeatureControlRequestForFunctionSuspend(v1, (__int64)PeekContext, 0);
    SetPdoIdle(v1, (__int64)PeekContext, 1, 1u, 1);
    ResumeIdleTimer(v1);
  }
  return 0LL;
}
