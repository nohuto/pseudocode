/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1400BDABC
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1400BD240 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     InternalGetIpInterfaceEntry @ 0x1400BDC80 (InternalGetIpInterfaceEntry.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1400BE120 (IN6_IS_ADDR_ISATAP.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSmallWriteLock @ 0x1400BE19C (WfpAcquireSmallWriteLock.c)
 *     IppInspectFindInterfaceByIndex @ 0x1400BFAD0 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectReferenceLocalAddress @ 0x1400F3080 (IppInspectReferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

unsigned __int64 __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _DWORD *v4; // rsi
  unsigned __int64 result; // rax
  _DWORD *v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  void *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  _DWORD *v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13[3]; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v15[44]; // [rsp+60h] [rbp-A0h] BYREF

  v12 = 0LL;
  memset(v14, 0, sizeof(v14));
  memset(v15, 0, 0xA8uLL);
  v4 = (_DWORD *)(a1 + 8);
  if ( *(_WORD *)a1 == 23 )
  {
    result = IN6_IS_ADDR_ISATAP(a1 + 8, v2, v3);
    if ( !(_BYTE)result )
      return result;
  }
  result = WfpPoolAllocNonPaged(56LL, 0x6D696E50u, (__int64 *)&v12);
  v6 = v12;
  if ( !result )
  {
    if ( *(_WORD *)a1 == 2 )
    {
      v12[4] = 11;
      if ( *(_WORD *)a1 != 23 )
        v4 = (_DWORD *)(a1 + 4);
      v6[5] = *v4;
      result = IppInspectFindInterfaceByIndex(0LL, 0LL, *(unsigned int *)(a1 + 40));
      *((_QWORD *)v6 + 5) = result;
      if ( !result )
        goto LABEL_13;
    }
    else
    {
      v13[0] = 0LL;
      v13[1] = 0LL;
      v12[4] = 13;
      if ( *(_WORD *)a1 != 23 )
        v4 = (_DWORD *)(a1 + 4);
      *(_OWORD *)(v6 + 5) = *(_OWORD *)v4;
      v6[9] = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 == 23 )
        v10 = a1 + 20;
      else
        v10 = a1 + 16;
      v13[2] = v10;
      result = IppInspectReferenceLocalAddress(0LL, 0LL, v13);
      if ( !v13[0] )
        goto LABEL_13;
      v11 = *(_QWORD *)(v13[0] + 8);
      *((_QWORD *)v6 + 5) = v11;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 152)) <= 1 )
        __fastfail(0xEu);
      IppDereferenceLocalAddress(v13[0]);
      v6 = v12;
    }
    LOWORD(v15[0]) = 2;
    v15[4] = *(_DWORD *)(*((_QWORD *)v6 + 5) + 8LL);
    result = InternalGetIpInterfaceEntry(v15[4], v15);
    if ( !(_DWORD)result )
    {
      if ( *(_WORD *)((char *)&v15[10] + 1) )
        *((_BYTE *)v6 + 48) = 1;
      WfpAcquireSmallWriteLock(v7, v14);
      v8 = (_QWORD *)qword_14022EBF8;
      if ( *(PVOID **)qword_14022EBF8 != &gWfpNexthopIfMap )
        __fastfail(3u);
      *(_QWORD *)v6 = &gWfpNexthopIfMap;
      *((_QWORD *)v6 + 1) = v8;
      *v8 = v6;
      qword_14022EBF8 = (__int64)v6;
      result = WfpReleaseSmallWriteLock(&gWfpNexthopIfMap, v14);
      v6 = 0LL;
      v12 = 0LL;
    }
  }
LABEL_13:
  if ( v6 )
  {
    v9 = (void *)*((_QWORD *)v6 + 5);
    if ( v9 )
      IppDereferenceInterface(v9);
    return WfpPoolFree((void **)&v12);
  }
  return result;
}
