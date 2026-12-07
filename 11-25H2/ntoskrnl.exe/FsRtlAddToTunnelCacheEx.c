/*
 * XREFs of FsRtlAddToTunnelCacheEx
 * Callers:
 *     FsRtlAddToTunnelCache
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocateFromPagedLookasideList
 *     ExAllocatePool2
 *     FsRtlEmptyFreePoolList
 *     FsRtlPruneTunnelCache
 *     KeReleaseGuardedMutex
 *     memmove
 *     RtlCompareUnicodeString
 */

void FsRtlAddToTunnelCacheEx(
        TUNNEL *Cache,
        ULONGLONG DirectoryKey,
        UNICODE_STRING *ShortName,
        UNICODE_STRING *LongName,
        ULONG Flags,
        ULONG DataLength,
        void *Data)
{
  ULONG v7; // esi
  char v8; // r13
  UNICODE_STRING *v10; // r14
  PRTL_SPLAY_LINKS v12; // r15
  ULONG v13; // edi
  int v14; // ecx
  unsigned int v15; // edi
  char *Pool2; // rbx
  PRTL_SPLAY_LINKS *p_Cache; // rsi
  PRTL_SPLAY_LINKS v18; // rdi
  ULONGLONG v19; // rcx
  const UNICODE_STRING *p_LeftChild; // rcx
  LONG v21; // eax
  bool v22; // cc
  struct _LIST_ENTRY *v23; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  _RTL_SPLAY_LINKS *RightChild; // rcx
  _RTL_SPLAY_LINKS *LeftChild; // rcx
  _RTL_SPLAY_LINKS *Parent; // rcx
  _RTL_SPLAY_LINKS *v28; // rcx
  const UNICODE_STRING *p_RightChild; // rcx
  RTL_SPLAY_LINKS *v30; // rax
  _RTL_SPLAY_LINKS *v31; // rdx
  _RTL_SPLAY_LINKS *v32; // rcx
  _QWORD *v33; // rcx
  unsigned __int16 Length; // ax
  unsigned __int16 v35; // ax
  char *v36; // rcx
  char v37; // [rsp+20h] [rbp-58h]
  __int64 v38[10]; // [rsp+28h] [rbp-50h] BYREF
  ULONG Flagsa; // [rsp+A0h] [rbp+28h]

  v37 = 0;
  v7 = Flags & 2;
  v8 = Flags & 1;
  v10 = ShortName;
  Flagsa = v7;
  v12 = 0LL;
  if ( TunnelMaxEntries )
  {
    v13 = DataLength + ShortName->Length;
    v14 = LongName->Length + 112;
    v38[1] = (__int64)v38;
    v15 = v14 + v13;
    v38[0] = (__int64)v38;
    if ( v15 > 0xB0 || (Pool2 = (char *)ExAllocateFromPagedLookasideList(&TunnelLookasideList)) == 0LL )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v15, 'PnuT');
      if ( !Pool2 )
      {
        return;
      }
      v37 = 1;
    }
    if ( !v7 )
    {
      v10 = LongName;
    }
    ExAcquireFastMutex(&Cache->Mutex);
    p_Cache = &Cache->Cache;
    v18 = Cache->Cache;
    if ( v18 )
    {
      v19 = DirectoryKey;
      do
      {
        v12 = v18;
        if ( v18[2].Parent < (_RTL_SPLAY_LINKS *)v19 )
        {
          goto LABEL_19;
        }
        if ( v18[2].Parent <= (_RTL_SPLAY_LINKS *)v19 )
        {
          p_LeftChild = (const UNICODE_STRING *)&v18[3].LeftChild;
          if ( ((__int64)v18[2].LeftChild & 2) == 0 )
          {
            p_LeftChild = (const UNICODE_STRING *)&v18[2].RightChild;
          }
          v21 = RtlCompareUnicodeString(p_LeftChild, v10, 1u);
          v22 = v21 <= 0;
          if ( !v21 )
          {
            if ( !v8 )
            {
              break;
            }
            p_RightChild = (const UNICODE_STRING *)&v18[3].LeftChild;
            if ( ((__int64)v18[2].LeftChild & 2) == 0 )
            {
              p_RightChild = (const UNICODE_STRING *)&v18[2].RightChild;
            }
            v21 = RtlCompareUnicodeString(p_RightChild, v10, 0);
            v22 = v21 <= 0;
          }
          if ( v22 )
          {
            if ( v21 >= 0 )
            {
              break;
            }
            v19 = DirectoryKey;
LABEL_19:
            p_Cache = &v18->RightChild;
            goto LABEL_20;
          }
          v19 = DirectoryKey;
        }
        p_Cache = &v18->LeftChild;
LABEL_20:
        v18 = *p_Cache;
      }
      while ( *p_Cache );
    }
    *(_QWORD *)Pool2 = Pool2;
    *((_QWORD *)Pool2 + 1) = 0LL;
    *((_QWORD *)Pool2 + 2) = 0LL;
    if ( v12 )
    {
      if ( *p_Cache )
      {
        *((_QWORD *)Pool2 + 2) = (*p_Cache)->RightChild;
        *((_QWORD *)Pool2 + 1) = (*p_Cache)->LeftChild;
        RightChild = (*p_Cache)->RightChild;
        if ( RightChild )
        {
          RightChild->Parent = (_RTL_SPLAY_LINKS *)Pool2;
        }
        LeftChild = (*p_Cache)->LeftChild;
        if ( LeftChild )
        {
          LeftChild->Parent = (_RTL_SPLAY_LINKS *)Pool2;
        }
        Parent = (*p_Cache)->Parent;
        if ( Parent == *p_Cache )
        {
          Cache->Cache = (PRTL_SPLAY_LINKS)Pool2;
        }
        else
        {
          *(_QWORD *)Pool2 = Parent;
          v28 = (*p_Cache)->Parent;
          if ( v28->LeftChild == *p_Cache )
          {
            v28->LeftChild = (_RTL_SPLAY_LINKS *)Pool2;
          }
          else
          {
            v28->RightChild = (_RTL_SPLAY_LINKS *)Pool2;
          }
        }
        v30 = v12 + 1;
        v31 = v12[1].Parent;
        if ( v31->LeftChild != &v12[1]
          || (v32 = v12[1].LeftChild, v32->Parent != v30)
          || (v32->Parent = v31, v31->LeftChild = v32, v33 = (_QWORD *)v38[0], *(__int64 **)(v38[0] + 8) != v38) )
        {
LABEL_25:
          __fastfail(3u);
        }
        v30->Parent = (_RTL_SPLAY_LINKS *)v38[0];
        v12[1].LeftChild = (_RTL_SPLAY_LINKS *)v38;
        v33[1] = v30;
        v38[0] = (__int64)&v12[1];
        --Cache->NumEntries;
      }
      else
      {
        *(_QWORD *)Pool2 = v12;
        *p_Cache = (PRTL_SPLAY_LINKS)Pool2;
      }
    }
    else
    {
      Cache->Cache = (PRTL_SPLAY_LINKS)Pool2;
    }
    v23 = (struct _LIST_ENTRY *)(Pool2 + 24);
    *((_QWORD *)Pool2 + 5) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    Blink = Cache->TimerQueue.Blink;
    if ( Blink->Flink != &Cache->TimerQueue )
    {
      goto LABEL_25;
    }
    v23->Flink = &Cache->TimerQueue;
    *((_QWORD *)Pool2 + 4) = Blink;
    Blink->Flink = v23;
    Cache->TimerQueue.Blink = v23;
    ++Cache->NumEntries;
    *((_QWORD *)Pool2 + 6) = DirectoryKey;
    *((_DWORD *)Pool2 + 14) = Flagsa != 0 ? 2 : 0;
    *((_QWORD *)Pool2 + 11) = Pool2 + 112;
    *((_QWORD *)Pool2 + 9) = &Pool2[ShortName->Length + 112];
    Length = ShortName->Length;
    *((_WORD *)Pool2 + 41) = ShortName->Length;
    *((_WORD *)Pool2 + 40) = Length;
    v35 = LongName->Length;
    *((_WORD *)Pool2 + 33) = LongName->Length;
    *((_WORD *)Pool2 + 32) = v35;
    if ( ShortName->Length )
    {
      memmove(Pool2 + 112, ShortName->Buffer, ShortName->Length);
    }
    if ( LongName->Length )
    {
      memmove(*((void **)Pool2 + 9), LongName->Buffer, LongName->Length);
    }
    v36 = &Pool2[ShortName->Length + 112 + LongName->Length];
    *((_QWORD *)Pool2 + 12) = v36;
    *((_DWORD *)Pool2 + 26) = DataLength;
    memmove(v36, Data, DataLength);
    if ( v37 )
    {
      *((_DWORD *)Pool2 + 14) |= 1u;
    }
    FsRtlPruneTunnelCache((__int64)Cache, v38);
    KeReleaseGuardedMutex(&Cache->Mutex);
    FsRtlEmptyFreePoolList((_QWORD **)v38);
  }
}
