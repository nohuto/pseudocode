/*
 * XREFs of PauseIdleTimer @ 0x140027EB8
 * Callers:
 *     CheckParentIdleWorker @ 0x140005E40 (CheckParentIdleWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x140002390 (WPP_RECORDER_SF_qL.c)
 *     AcquireMutex @ 0x140005144 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x140005610 (WPP_RECORDER_SF_qLL.c)
 *     StopIdleTimer @ 0x140027FF8 (StopIdleTimer.c)
 */

LONG __fastcall PauseIdleTimer(__int64 a1)
{
  struct _KMUTANT *v2; // rsi
  int v3; // ebp
  LONG result; // eax
  __int64 v5; // [rsp+30h] [rbp-28h]

  if ( *(_BYTE *)(a1 + 1384) != 1 )
  {
    v2 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1376));
    v3 = *(_DWORD *)(a1 + 856);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 1376),
        4u,
        7u,
        0x3Cu,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        *(_QWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 856));
    if ( v3 == 1 && !*(_BYTE *)(a1 + 860) )
    {
      *(_DWORD *)(a1 + 856) = 3;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v5) = 1;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1376),
          4u,
          7u,
          0x3Du,
          (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
          *(_QWORD *)(a1 + 32),
          v5,
          3);
      }
      StopIdleTimer(a1);
    }
    return KeReleaseMutex(v2, 0);
  }
  return result;
}
