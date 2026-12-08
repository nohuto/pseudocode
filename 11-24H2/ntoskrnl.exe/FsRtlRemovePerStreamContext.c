/*
 * XREFs of FsRtlRemovePerStreamContext
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlAcquirePushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 *     FsRtlReleasePushLock
 *     KeReleaseGuardedMutex
 */

PFSRTL_PER_STREAM_CONTEXT __stdcall FsRtlRemovePerStreamContext(
        PFSRTL_ADVANCED_FCB_HEADER StreamContext,
        PVOID OwnerId,
        PVOID InstanceId)
{
  unsigned __int8 v6; // al
  void *v7; // rcx
  _FSRTL_PER_STREAM_CONTEXT *v8; // rdi
  _LIST_ENTRY *p_FilterContexts; // rcx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v11; // rcx
  struct _LIST_ENTRY *Blink; // rax
  unsigned __int8 v13; // al
  struct _LIST_ENTRY *AePushLock; // rcx

  if ( StreamContext && (StreamContext->Flags2 & 2) != 0 )
  {
    v6 = *((_BYTE *)StreamContext + 7) >> 4;
    if ( v6 < 3u )
    {
      if ( !v6 )
      {
        ExAcquireFastMutex(StreamContext->FastMutex);
LABEL_6:
        v8 = 0LL;
        p_FilterContexts = &StreamContext->FilterContexts;
        Flink = StreamContext->FilterContexts.Flink;
        if ( InstanceId )
        {
          while ( Flink != p_FilterContexts )
          {
            if ( Flink[1].Flink == OwnerId && Flink[1].Blink == InstanceId )
            {
              goto LABEL_10;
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
              goto LABEL_10;
            }
            Flink = Flink->Flink;
          }
        }
        else if ( Flink != p_FilterContexts )
        {
LABEL_10:
          v8 = (_FSRTL_PER_STREAM_CONTEXT *)Flink;
          if ( Flink )
          {
            v11 = Flink->Flink;
            if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, (_FSRTL_PER_STREAM_CONTEXT *)Blink->Flink != v8) )
            {
              __fastfail(3u);
            }
            Blink->Flink = v11;
            v11->Blink = Blink;
          }
        }
        v13 = *((_BYTE *)StreamContext + 7) >> 4;
        if ( v13 < 3u )
        {
          if ( !v13 )
          {
            KeReleaseGuardedMutex(StreamContext->FastMutex);
            return v8;
          }
        }
        else
        {
          AePushLock = (struct _LIST_ENTRY *)StreamContext->AePushLock;
          if ( AePushLock )
          {
            FsRtlReleaseAutoExpandPushLockExclusive(AePushLock);
            return v8;
          }
        }
        FsRtlReleasePushLock((signed __int64 *)&StreamContext->PushLock);
        return v8;
      }
    }
    else
    {
      v7 = StreamContext->AePushLock;
      if ( v7 )
      {
        FsRtlAcquireAutoExpandPushLockExclusive((__int64)v7);
        goto LABEL_6;
      }
    }
    FsRtlAcquirePushLockExclusive((unsigned __int64 *)&StreamContext->PushLock);
    goto LABEL_6;
  }
  return 0LL;
}
