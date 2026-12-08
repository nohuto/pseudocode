/*
 * XREFs of FsRtlInsertPerFileContextWithReserve
 * Callers:
 *     FsRtlInsertPerFileContext
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 */

__int64 __fastcall FsRtlInsertPerFileContextWithReserve(
        volatile signed __int64 *a1,
        PFSRTL_PER_FILE_CONTEXT a2,
        int a3)
{
  char v3; // bp
  struct _LIST_ENTRY *v7; // rbx
  struct _LIST_ENTRY *Pool2; // rax
  struct _LIST_ENTRY *v9; // rax
  signed __int64 v10; // rsi
  struct _LIST_ENTRY *v12; // rax
  struct _LIST_ENTRY *Flink; // rcx

  v3 = 0;
  if ( !a1 )
  {
    return 3221225488LL;
  }
  v7 = (struct _LIST_ENTRY *)*a1;
  if ( *a1 )
  {
    goto LABEL_7;
  }
  Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x28uLL, 'cfSF');
  v7 = Pool2;
  if ( Pool2 )
  {
    Pool2->Blink = 0LL;
    Pool2->Flink = 0LL;
    v9 = Pool2 + 1;
    v9->Blink = v9;
    v9->Flink = v9;
    v7[2].Flink = 0LL;
    if ( !a3 )
    {
      if ( v9->Blink != v9 )
      {
        goto FatalListEntryError_7;
      }
      a2->Links.Flink = v9;
      v3 = 1;
      a2->Links.Blink = v9;
      v9->Blink = &a2->Links;
      v9->Flink = &a2->Links;
    }
    v10 = _InterlockedCompareExchange64(a1, (signed __int64)v7, 0LL);
    if ( v10 )
    {
      v3 = 0;
      ExFreePoolWithTag(v7, 'cfSF');
      v7 = (struct _LIST_ENTRY *)v10;
    }
LABEL_7:
    if ( a3 )
    {
      v7[2].Flink = &a2->Links;
      return 0LL;
    }
    if ( v3 )
    {
      return 0LL;
    }
    FsRtlAcquireAutoExpandPushLockExclusive((__int64)v7);
    v12 = v7 + 1;
    Flink = v7[1].Flink;
    if ( Flink->Blink == &v7[1] )
    {
      a2->Links.Flink = Flink;
      a2->Links.Blink = v12;
      Flink->Blink = &a2->Links;
      v12->Flink = &a2->Links;
      FsRtlReleaseAutoExpandPushLockExclusive(v7);
      return 0LL;
    }
FatalListEntryError_7:
    __fastfail(3u);
  }
  return 3221225626LL;
}
