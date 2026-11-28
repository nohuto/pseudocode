/*
 * XREFs of ResumeIdleTimerWorker @ 0x140003B80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x140002390 (WPP_RECORDER_SF_qL.c)
 *     AcquireMutex @ 0x140005144 (AcquireMutex.c)
 *     StartIdleTimer @ 0x14000556C (StartIdleTimer.c)
 *     WPP_RECORDER_SF_qLL @ 0x140005610 (WPP_RECORDER_SF_qLL.c)
 */

LONG __fastcall ResumeIdleTimerWorker(__int64 a1)
{
  struct _KMUTANT *v1; // rsi
  __int64 v3; // rdx
  int v4; // ebp

  v1 = (struct _KMUTANT *)(a1 + 904);
  AcquireMutex((PVOID)(a1 + 904));
  v4 = *(_DWORD *)(a1 + 856);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(a1 + 1376),
      4u,
      7u,
      0x3Eu,
      (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 856));
  *(_BYTE *)(a1 + 860) = 1;
  if ( v4 == 3 )
  {
    *(_DWORD *)(a1 + 856) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a1 + 1376),
        v3,
        7,
        63,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        *(_QWORD *)(a1 + 32),
        3,
        1);
    }
    LOBYTE(v3) = 1;
    StartIdleTimer(a1, v3);
  }
  return KeReleaseMutex(v1, 0);
}
