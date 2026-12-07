/*
 * XREFs of ?VidSchiCheckHwSchNodeProgress@@YAEPEAU_VIDSCH_NODE@@_N@Z
 * Callers:
 *     ?VidSchiNotifyReadyQueueRemoved@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiRundownHardwareContext@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_CONTEXT@@@Z
 *     VidSchiCheckNodeTimeout
 *     VidSchiProcessSuspendContextCompletedDpc
 *     VidSchiSuspendResumeHwContext
 * Callees:
 *     <none>
 */

__int64 __fastcall VidSchiCheckHwSchNodeProgress(struct _VIDSCH_NODE *a1, char a2)
{
  KSPIN_LOCK *v3; // rcx
  unsigned __int8 v4; // di
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF
  __int16 v7; // [rsp+40h] [rbp-18h]

  v3 = (KSPIN_LOCK *)(*((_QWORD *)a1 + 3) + 1984LL);
  v7 = 0;
  if ( a2 )
  {
    KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
    LOBYTE(v7) = 1;
  }
  if ( *((_DWORD *)a1 + 434) || *((_DWORD *)a1 + 436) )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    *((_DWORD *)a1 + 110) = 0;
  }
  if ( !(_BYTE)v7 )
  {
    return v4;
  }
  if ( !HIBYTE(v7) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v4;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v4;
}
