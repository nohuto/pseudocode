/*
 * XREFs of ?VidMmFlushWorkerThread@@YAXPEAUVIDMM_WORKER_THREAD@@@Z
 * Callers:
 *     ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@_N@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidMmTransitionToState
 */

void __fastcall VidMmFlushWorkerThread(struct VIDMM_WORKER_THREAD *a1)
{
  unsigned __int64 *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // [rsp+20h] [rbp-38h]

  v2 = (unsigned __int64 *)((char *)a1 + 136);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v2[1] = (unsigned __int64)KeGetCurrentThread();
  if ( *((_BYTE *)a1 + 212) == 1 )
  {
    VidMmTransitionToState((__int64 *)a1, 6);
    VidMmTransitionToState((__int64 *)a1, 1);
  }
  else
  {
    WdLogSingleEntry1(1LL, *((unsigned __int8 *)a1 + 212));
    v5 = *((unsigned __int8 *)a1 + 212);
    WdLogGlobalForLineNumber = 3175;
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      v4,
      (__int64)L"Worker thread must be in the running state in order to flush. CurrentStatus=%d.",
      v5,
      0LL,
      0LL,
      0LL);
  }
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
