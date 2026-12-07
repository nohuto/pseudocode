/*
 * XREFs of WfpIpAddressCheckAndAdd
 * Callers:
 *     WfpIpAddressChangeCallback
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_ISATAP
 *     InternalGetIpInterfaceEntry
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppInspectFindInterfaceByIndex
 *     IppInspectReferenceLocalAddress
 *     memset
 *     WfpAcquireSmallWriteLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseSmallWriteLock
 */

void __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  _DWORD *v2; // rsi
  __int64 v3; // rax
  _DWORD *v4; // rbx
  _QWORD *InterfaceByIndex; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  void *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  _DWORD *v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v14[44]; // [rsp+60h] [rbp-A0h] BYREF

  v11 = 0LL;
  memset(v13, 0, sizeof(v13));
  memset(v14, 0, 0xA8uLL);
  v2 = (_DWORD *)(a1 + 8);
  if ( *(_WORD *)a1 == 23 && !IN6_IS_ADDR_ISATAP((const IN6_ADDR *)(a1 + 8)) )
  {
    return;
  }
  v3 = WfpPoolAllocNonPaged(0x38uLL, 'minP', &v11);
  v4 = v11;
  if ( !v3 )
  {
    if ( *(_WORD *)a1 == 2 )
    {
      v11[4] = 11;
      if ( *(_WORD *)a1 != 23 )
      {
        v2 = (_DWORD *)(a1 + 4);
      }
      v4[5] = *v2;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0, *(_DWORD *)(a1 + 40));
      *((_QWORD *)v4 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
      {
        goto LABEL_13;
      }
    }
    else
    {
      v12[0] = 0LL;
      v12[1] = 0LL;
      v11[4] = 13;
      if ( *(_WORD *)a1 != 23 )
      {
        v2 = (_DWORD *)(a1 + 4);
      }
      *(_OWORD *)(v4 + 5) = *(_OWORD *)v2;
      v4[9] = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 == 23 )
      {
        v9 = a1 + 20;
      }
      else
      {
        v9 = a1 + 16;
      }
      v12[2] = v9;
      IppInspectReferenceLocalAddress(0, 0, v12);
      if ( !v12[0] )
      {
        goto LABEL_13;
      }
      v10 = *(_QWORD *)(v12[0] + 8);
      *((_QWORD *)v4 + 5) = v10;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      IppDereferenceLocalAddress(v12[0]);
      v4 = v11;
    }
    LOWORD(v14[0]) = 2;
    v14[4] = *(_DWORD *)(*((_QWORD *)v4 + 5) + 8LL);
    if ( !(unsigned int)InternalGetIpInterfaceEntry(v14[4], (__int64)v14) )
    {
      if ( *(_WORD *)((char *)&v14[10] + 1) )
      {
        *((_BYTE *)v4 + 48) = 1;
      }
      WfpAcquireSmallWriteLock(v6, (_KLOCK_QUEUE_HANDLE *)v13);
      v7 = (_QWORD *)qword_14022ECC8;
      if ( *(PVOID **)qword_14022ECC8 != &gWfpNexthopIfMap )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v4 = &gWfpNexthopIfMap;
      *((_QWORD *)v4 + 1) = v7;
      *v7 = v4;
      qword_14022ECC8 = (__int64)v4;
      WfpReleaseSmallWriteLock((__int64)&gWfpNexthopIfMap, (_KLOCK_QUEUE_HANDLE *)v13);
      v4 = 0LL;
      v11 = 0LL;
    }
  }
LABEL_13:
  if ( v4 )
  {
    v8 = (void *)*((_QWORD *)v4 + 5);
    if ( v8 )
    {
      IppDereferenceInterface(v8);
    }
    WfpPoolFree((void **)&v11);
  }
}
