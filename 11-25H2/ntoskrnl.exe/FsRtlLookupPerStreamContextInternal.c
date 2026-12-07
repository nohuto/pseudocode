/*
 * XREFs of FsRtlLookupPerStreamContextInternal
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseAutoExpandPushLockShared
 *     FsRtlAcquireAutoExpandPushLockShared
 *     FsRtlReleasePushLock
 *     KeLeaveCriticalRegionThread
 *     KeReleaseGuardedMutex
 *     PfLockSharedAcquire
 */

PFSRTL_PER_STREAM_CONTEXT __stdcall FsRtlLookupPerStreamContextInternal(
        PFSRTL_ADVANCED_FCB_HEADER StreamContext,
        PVOID OwnerId,
        PVOID InstanceId)
{
  _FSRTL_PER_STREAM_CONTEXT *v3; // rbp
  unsigned __int8 v4; // al
  void *AePushLock; // rcx
  ULONG_PTR v9; // r8
  struct _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *p_FilterContexts; // rcx
  unsigned __int8 v12; // cl

  v3 = 0LL;
  v4 = *((_BYTE *)StreamContext + 7) >> 4;
  if ( v4 < 3u )
  {
    if ( !v4 )
    {
      ExAcquireFastMutex(StreamContext->FastMutex);
      goto LABEL_22;
    }
  }
  else
  {
    AePushLock = StreamContext->AePushLock;
    if ( AePushLock )
    {
      v9 = FsRtlAcquireAutoExpandPushLockShared((__int64)AePushLock);
      goto LABEL_4;
    }
  }
  PfLockSharedAcquire((volatile signed __int64 *)&StreamContext->PushLock);
LABEL_22:
  v9 = 0LL;
LABEL_4:
  Flink = StreamContext->FilterContexts.Flink;
  p_FilterContexts = &StreamContext->FilterContexts;
  if ( InstanceId )
  {
    while ( Flink != p_FilterContexts )
    {
      if ( Flink[1].Flink == OwnerId && Flink[1].Blink == InstanceId )
      {
        goto LABEL_9;
      }
      Flink = Flink->Flink;
    }
  }
  else if ( OwnerId )
  {
    while ( Flink != p_FilterContexts )
    {
      if ( Flink[1].Flink == OwnerId )
      {
LABEL_9:
        v3 = (_FSRTL_PER_STREAM_CONTEXT *)Flink;
        break;
      }
      Flink = Flink->Flink;
    }
  }
  else if ( Flink != p_FilterContexts )
  {
    v3 = (_FSRTL_PER_STREAM_CONTEXT *)StreamContext->FilterContexts.Flink;
  }
  v12 = *((_BYTE *)StreamContext + 7) >> 4;
  if ( v12 < 3u )
  {
    if ( !v12 )
    {
      KeReleaseGuardedMutex(StreamContext->FastMutex);
      return v3;
    }
    goto LABEL_19;
  }
  if ( !StreamContext->AePushLock )
  {
LABEL_19:
    FsRtlReleasePushLock((signed __int64 *)&StreamContext->PushLock);
    return v3;
  }
  ExReleaseAutoExpandPushLockShared(v9, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v3;
}
