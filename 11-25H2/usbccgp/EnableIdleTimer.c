/*
 * XREFs of EnableIdleTimer @ 0x140004FE4
 * Callers:
 *     ParentSetD0 @ 0x140004C78 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140005850 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CheckParentIdleWorker @ 0x140005E40 (CheckParentIdleWorker.c)
 *     UnblockPendedPdoD0Irp @ 0x14000DB34 (UnblockPendedPdoD0Irp.c)
 *     IdleTimerEnableWorker @ 0x140014430 (IdleTimerEnableWorker.c)
 *     CheckParentIdle @ 0x140025500 (CheckParentIdle.c)
 *     StartParentFdo @ 0x140026A48 (StartParentFdo.c)
 *     DispatchFdoPnp @ 0x140028260 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x140003C9C (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x140005144 (AcquireMutex.c)
 *     StartIdleTimer @ 0x14000556C (StartIdleTimer.c)
 *     WPP_RECORDER_SF_qLL @ 0x140005610 (WPP_RECORDER_SF_qLL.c)
 */

LONG __fastcall EnableIdleTimer(__int64 a1, char a2)
{
  struct _KMUTANT *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  LONG result; // eax
  int v8; // ecx
  int v9; // [rsp+20h] [rbp-58h]

  if ( *(_BYTE *)(a1 + 1384) != 1 )
  {
    v4 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1376), v5, v6, 0x38u, v9);
    if ( !a2 || _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
    {
      v8 = *(_DWORD *)(a1 + 856);
      if ( (unsigned int)(v8 - 2) <= 1 )
      {
        *(_DWORD *)(a1 + 856) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v5) = 4;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(a1 + 1376),
            v5,
            7,
            57,
            (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
            *(_QWORD *)(a1 + 32),
            v8,
            1);
        }
        StartIdleTimer(a1, 0LL);
      }
    }
    return KeReleaseMutex(v4, 0);
  }
  return result;
}
