/*
 * XREFs of ResumeIdleTimer @ 0x140004314
 * Callers:
 *     DispatchPdoIdleNotificationRequest @ 0x140003FE8 (DispatchPdoIdleNotificationRequest.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     CompletionForSuspendControlRequest @ 0x14000E560 (CompletionForSuspendControlRequest.c)
 *     PdoStartTimeoutDpc @ 0x14000ECF0 (PdoStartTimeoutDpc.c)
 *     PdoRemoveDevice @ 0x14002C61C (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     AllocateWorkerIfNeeded @ 0x140005CBC (AllocateWorkerIfNeeded.c)
 */

__int64 __fastcall ResumeIdleTimer(__int64 a1)
{
  char v1; // di
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // al
  _DWORD *v5; // r9
  __int64 i; // r8
  int WorkerIfNeeded; // edi

  v1 = 1;
  if ( *(_BYTE *)(a1 + 1384) == 1 )
    return 3221225473LL;
  v3 = (KSPIN_LOCK *)(a1 + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v5 = *(_DWORD **)(a1 + 128);
  for ( i = 0LL; (unsigned int)i < *v5; i = (unsigned int)(i + 1) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v5[2 * i + 2] + 64LL) + 304LL) & 0x17) == 0 )
    {
      v1 = 0;
      break;
    }
  }
  KeReleaseSpinLock(v3, v4);
  if ( !v1 )
    return 0LL;
  WorkerIfNeeded = AllocateWorkerIfNeeded(a1, ResumeIdleTimerWorker);
  if ( WorkerIfNeeded < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1376),
      2u,
      7u,
      0x40u,
      (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
      *(_QWORD *)(a1 + 32));
  return (unsigned int)WorkerIfNeeded;
}
