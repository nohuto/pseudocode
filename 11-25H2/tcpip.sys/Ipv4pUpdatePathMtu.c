/*
 * XREFs of Ipv4pUpdatePathMtu
 * Callers:
 *     Icmpv4pHandleError
 * Callees:
 *     _IppDereferencePath
 *     IppFindPath
 *     IppGetScopeId
 *     IppUpdatePathMtu
 *     IppUpdatePathNotification
 *     RtlAcquireScalableWriteLock
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, IN_ADDR *a3)
{
  _DWORD *v3; // rdi
  char v6; // r12
  bool v7; // bl
  __int64 v9; // r15
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v13; // rsi
  unsigned int v14; // r8d
  unsigned int v15; // edi
  unsigned int v16; // ecx
  __int64 i; // rdx
  char v18; // bp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+80h] [rbp+8h]

  v3 = *(_DWORD **)(a1 + 8);
  v6 = 0;
  v7 = 0;
  v9 = *(_QWORD *)v3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( ***(_DWORD ***)(a1 + 16) != a3[3].S_un.S_addr )
  {
    return 3221226011LL;
  }
  ScopeId = IppGetScopeId(v3, a3 + 4);
  Path = IppFindPath(v9, 0LL, &a3[4], ScopeId, (__int64)v3, a1);
  v13 = Path;
  if ( !Path )
  {
    return 3221226021LL;
  }
  v14 = *(_DWORD *)(Path + 112);
  v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v16 = (unsigned __int16)__ROR2__(a3->S_un.S_un_w.s_w2, 8);
  if ( !v15 )
  {
    if ( v16 < v14 || (v16 -= (unsigned __int8)(4 * (a3->S_un.S_un_b.s_b1 & 0xF)), v16 <= v14) )
    {
      for ( i = 0LL; (unsigned int)i < 9; i = (unsigned int)(i + 1) )
      {
        if ( Ipv4pMtuTable[i] < v16 )
        {
          v15 = Ipv4pMtuTable[i];
          goto LABEL_16;
        }
      }
    }
    else
    {
      v15 = *(_DWORD *)(Path + 112);
    }
    goto LABEL_16;
  }
  if ( v15 >= 0x44 && v15 < v16 )
  {
LABEL_16:
    if ( v15 >= (unsigned __int64)(unsigned __int16)word_14021F684 + 20 )
    {
      v18 = 0;
    }
    else
    {
      v18 = 16;
      v15 = (unsigned __int16)word_14021F684 + 20;
      v7 = (*(_DWORD *)(Path + 40) & 0x10) == 0;
    }
    if ( v14 > v15 || v7 )
    {
      RtlAcquireScalableWriteLock(v9 + 832, &LockHandle);
      if ( *(_DWORD *)(v13 + 112) > v15 || v7 )
      {
        v20 = *(_DWORD *)(v13 + 40);
        v6 = 1;
        LOBYTE(v20) = v18 | v20 & 0xEF;
        *(_DWORD *)(v13 + 40) = v20;
        IppUpdatePathMtu(v13, v15);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v6 )
      {
        IppUpdatePathNotification(v9, (__int64 *)v13);
      }
    }
  }
  IppDereferencePath(v13);
  return 0LL;
}
