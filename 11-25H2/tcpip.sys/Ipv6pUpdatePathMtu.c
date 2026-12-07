/*
 * XREFs of Ipv6pUpdatePathMtu
 * Callers:
 *     Icmpv6pHandleError
 * Callees:
 *     _IppDereferencePath
 *     IppFindPath
 *     IppGetScopeId
 *     IppUpdatePathMtu
 *     IppUpdatePathNotification
 *     RtlAcquireScalableWriteLock
 */

__int64 __fastcall Ipv6pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rdi
  const void *v4; // r14
  char v7; // r15
  bool v8; // bl
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // esi
  char v18; // r14
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+80h] [rbp+8h]

  v3 = *(_DWORD **)(a1 + 8);
  v4 = (const void *)(a3 + 24);
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)v3;
  v10 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = **(_QWORD **)v10 - *(_QWORD *)(a3 + 8);
  if ( !v11 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)v10 + 8LL) - *(_QWORD *)(a3 + 16);
  }
  if ( v11 )
  {
    return 3221226011LL;
  }
  ScopeId = IppGetScopeId(v3, (IN_ADDR *)(a3 + 24));
  Path = IppFindPath(v9, 0LL, v4, ScopeId, (__int64)v3, a1);
  v15 = Path;
  if ( !Path )
  {
    return 3221226021LL;
  }
  v16 = *(_DWORD *)(Path + 112);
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
    if ( v16 > v17 || v8 )
    {
      RtlAcquireScalableWriteLock(v9 + 832, &LockHandle);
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
      {
        IppUpdatePathNotification(v9, (__int64 *)v15);
      }
    }
  }
  IppDereferencePath(v15);
  return 0LL;
}
