/*
 * XREFs of FsRtlFindInTunnelCacheEx
 * Callers:
 *     FsRtlFindInTunnelCache
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePoolWithTag
 *     FsRtlEmptyFreePoolList
 *     FsRtlPruneTunnelCache
 *     KeReleaseGuardedMutex
 *     memmove
 *     RtlCompareUnicodeString
 *     RtlCopyUnicodeString
 */

BOOLEAN FsRtlFindInTunnelCacheEx(
        TUNNEL *Cache,
        ULONGLONG DirectoryKey,
        UNICODE_STRING *Name,
        UNICODE_STRING *ShortName,
        UNICODE_STRING *LongName,
        ULONG Flags,
        ULONG *DataLength,
        void *Data)
{
  BOOLEAN v11; // di
  PRTL_SPLAY_LINKS v12; // rsi
  PRTL_SPLAY_LINKS v13; // rbx
  unsigned __int16 *v14; // rdi
  wchar_t *PoolWithTag; // rcx
  unsigned __int16 v16; // ax
  ULONGLONG Parent; // rax
  const UNICODE_STRING *p_LeftChild; // rcx
  LONG v20; // eax
  bool v21; // cc
  const UNICODE_STRING *p_RightChild; // rcx
  __int64 v23[7]; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0;
  v12 = 0LL;
  if ( !TunnelMaxEntries )
  {
    return 0;
  }
  v23[1] = (__int64)v23;
  v23[0] = (__int64)v23;
  ExAcquireFastMutex(&Cache->Mutex);
  FsRtlPruneTunnelCache((__int64)Cache, v23);
  v13 = Cache->Cache;
  while ( v13 )
  {
    v12 = v13;
    Parent = (ULONGLONG)v13[2].Parent;
    if ( Parent < DirectoryKey )
    {
      goto LABEL_4;
    }
    if ( Parent > DirectoryKey )
    {
      goto LABEL_18;
    }
    p_LeftChild = (const UNICODE_STRING *)&v13[3].LeftChild;
    if ( ((__int64)v13[2].LeftChild & 2) == 0 )
    {
      p_LeftChild = (const UNICODE_STRING *)&v13[2].RightChild;
    }
    v20 = RtlCompareUnicodeString(p_LeftChild, Name, 1u);
    v21 = v20 <= 0;
    if ( !v20 )
    {
      if ( (Flags & 1) != 0 )
      {
        p_RightChild = (const UNICODE_STRING *)&v13[3].LeftChild;
        if ( ((__int64)v13[2].LeftChild & 2) == 0 )
        {
          p_RightChild = (const UNICODE_STRING *)&v13[2].RightChild;
        }
        v20 = RtlCompareUnicodeString(p_RightChild, Name, 0);
      }
      v21 = v20 <= 0;
    }
    if ( v21 )
    {
      if ( v20 >= 0 )
      {
        break;
      }
LABEL_4:
      v13 = v13->RightChild;
    }
    else
    {
LABEL_18:
      v13 = v13->LeftChild;
    }
  }
  if ( v13 )
  {
    RtlCopyUnicodeString(ShortName, (PCUNICODE_STRING)&v12[3].LeftChild);
    v14 = (unsigned __int16 *)&v12[2].RightChild;
    if ( LongName->MaximumLength < LOWORD(v12[2].RightChild) )
    {
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)17, LOWORD(v12[2].RightChild), '4nuT');
      LongName->Buffer = PoolWithTag;
      v16 = *v14;
      LongName->MaximumLength = *v14;
      LongName->Length = v16;
      memmove(PoolWithTag, v12[3].Parent, *v14);
    }
    else
    {
      RtlCopyUnicodeString(LongName, (PCUNICODE_STRING)&v12[2].RightChild);
    }
    memmove(Data, v12[4].Parent, LODWORD(v12[4].LeftChild));
    *DataLength = (ULONG)v12[4].LeftChild;
    v11 = 1;
  }
  KeReleaseGuardedMutex(&Cache->Mutex);
  FsRtlEmptyFreePoolList((_QWORD **)v23);
  return v11;
}
