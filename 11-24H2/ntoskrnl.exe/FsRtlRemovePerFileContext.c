/*
 * XREFs of FsRtlRemovePerFileContext
 * Callers:
 *     FsRtlRemovePerFileContextWithReserve
 * Callees:
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 */

PFSRTL_PER_FILE_CONTEXT __stdcall FsRtlRemovePerFileContext(
        PVOID *PerFileContextPointer,
        PVOID OwnerId,
        PVOID InstanceId)
{
  struct _LIST_ENTRY *v3; // rbp
  struct _LIST_ENTRY *v6; // rdi
  _FSRTL_PER_FILE_CONTEXT *Flink; // rax
  _FSRTL_PER_FILE_CONTEXT *v8; // rbx
  _FSRTL_PER_FILE_CONTEXT *v9; // rcx
  _FSRTL_PER_FILE_CONTEXT **Blink; // rax

  v3 = (struct _LIST_ENTRY *)*PerFileContextPointer;
  if ( !*PerFileContextPointer )
  {
    return 0LL;
  }
  v6 = v3 + 1;
  if ( v6->Flink == v6 )
  {
    return 0LL;
  }
  FsRtlAcquireAutoExpandPushLockExclusive((__int64)*PerFileContextPointer);
  Flink = (_FSRTL_PER_FILE_CONTEXT *)v6->Flink;
  v8 = 0LL;
  if ( InstanceId )
  {
    while ( Flink != (_FSRTL_PER_FILE_CONTEXT *)v6 )
    {
      if ( Flink->OwnerId == OwnerId && Flink->InstanceId == InstanceId )
      {
        goto LABEL_13;
      }
      Flink = (_FSRTL_PER_FILE_CONTEXT *)Flink->Links.Flink;
    }
  }
  else if ( OwnerId )
  {
    while ( Flink != (_FSRTL_PER_FILE_CONTEXT *)v6 )
    {
      if ( Flink->OwnerId == OwnerId )
      {
        goto LABEL_13;
      }
      Flink = (_FSRTL_PER_FILE_CONTEXT *)Flink->Links.Flink;
    }
  }
  else if ( Flink != (_FSRTL_PER_FILE_CONTEXT *)v6 )
  {
LABEL_13:
    v8 = Flink;
    if ( Flink )
    {
      v9 = (_FSRTL_PER_FILE_CONTEXT *)Flink->Links.Flink;
      if ( (_FSRTL_PER_FILE_CONTEXT *)Flink->Links.Flink->Blink != Flink
        || (Blink = (_FSRTL_PER_FILE_CONTEXT **)Flink->Links.Blink, *Blink != v8) )
      {
        __fastfail(3u);
      }
      *Blink = v9;
      v9->Links.Blink = (struct _LIST_ENTRY *)Blink;
    }
  }
  FsRtlReleaseAutoExpandPushLockExclusive(v3);
  return v8;
}
