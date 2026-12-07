/*
 * XREFs of ?SuspendWorkerThread@VIDMM_GLOBAL@@QEAAXW4VIDMM_WORKER_THREAD_SUSPEND_REASON@@@Z
 * Callers:
 *     VidMmSuspendWorkerThread
 * Callees:
 *     VidMmRequestWorkerThreadStatus
 */

void __fastcall VIDMM_GLOBAL::SuspendWorkerThread(__int64 *a1, int a2)
{
  int v2; // edx
  unsigned __int8 v3; // dl

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      if ( v2 != 1 )
      {
        return;
      }
      v3 = 5;
    }
    else
    {
      v3 = 4;
    }
  }
  else
  {
    v3 = 3;
  }
  VidMmRequestWorkerThreadStatus(*a1, v3, 0);
}
