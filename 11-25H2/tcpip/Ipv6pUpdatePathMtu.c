/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x1401978B8
 * Callers:
 *     Icmpv6pHandleError @ 0x14010AA90 (Icmpv6pHandleError.c)
 * Callees:
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppFindPath @ 0x14001EC20 (IppFindPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     RtlAcquireScalableWriteLock @ 0x1400C9F20 (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathNotification @ 0x14011D5E0 (IppUpdatePathNotification.c)
 *     IppUpdatePathMtu @ 0x1401274F0 (IppUpdatePathMtu.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  _LIST_ENTRY *Blink; // rdi
  const void *v4; // r14
  char v7; // r15
  bool v8; // bl
  __int64 Flink; // rbp
  _LIST_ENTRY *v10; // rax
  char *v11; // rcx
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v15; // rdi
  unsigned int Signature; // eax
  unsigned int v17; // esi
  char v18; // r14
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+80h] [rbp+8h]

  Blink = a1->Blink;
  v4 = (const void *)(a3 + 24);
  v7 = 0;
  v8 = 0;
  Flink = (__int64)Blink->Flink;
  v10 = a1[1].Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = (char *)v10->Flink->Flink - *(_QWORD *)(a3 + 8);
  if ( !v11 )
    v11 = (char *)v10->Flink->Blink - *(_QWORD *)(a3 + 16);
  if ( v11 )
    return 3221226011LL;
  ScopeId = IppGetScopeId(Blink, (IN_ADDR *)(a3 + 24));
  Path = IppFindPath(Flink, 0LL, v4, ScopeId, Blink, a1);
  v15 = (__int64)Path;
  if ( !Path )
    return 3221226021LL;
  Signature = Path[4].Signature;
  v17 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
  if ( v17 >= 0x500 )
  {
    v18 = 0;
    goto LABEL_11;
  }
  if ( byte_1402260B2 )
  {
    v17 = 1280;
    v18 = 16;
    v8 = (*(_DWORD *)(v15 + 40) & 0x10) == 0;
LABEL_11:
    if ( Signature > v17 || v8 )
    {
      RtlAcquireScalableWriteLock(Flink + 832, &LockHandle);
      if ( *(_DWORD *)(v15 + 112) > v17 || v8 )
      {
        v20 = *(_DWORD *)(v15 + 40);
        v7 = 1;
        LOBYTE(v20) = v18 | v20 & 0xEF;
        *(_DWORD *)(v15 + 40) = v20;
        IppUpdatePathMtu(v15, v17);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v7 )
        IppUpdatePathNotification(Flink, v15);
    }
  }
  IppDereferencePath(v15);
  return 0LL;
}
