/*
 * XREFs of ?VidMmCancelTask@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK@@@Z
 * Callers:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 * Callees:
 *     ?VidMmDequeueTask@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK@@@Z
 *     SwitchFromTask
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmCancelTask(struct VIDMM_TASK **a1, struct VIDMM_TASK *a2)
{
  unsigned __int64 *v3; // rsi
  __int64 v5; // r8

  v3 = (unsigned __int64 *)(a1 + 674);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  if ( KeGetCurrentThread() == a1[1] )
  {
    if ( a1[746] == a2 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 79LL, (__int64)a1, (__int64)a2, 0LL);
      WdLogGlobalForLineNumber = 195;
      JUMPOUT(0x140092189LL);
    }
  }
  else
  {
    SwitchFromTask((__int64)a1, (__int64)a2);
  }
  if ( *((_QWORD *)a2 + 4) )
  {
    VidMmDequeueTask((struct VIDMM_WORKER_THREAD2 *)a1, a2, v5);
  }
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
