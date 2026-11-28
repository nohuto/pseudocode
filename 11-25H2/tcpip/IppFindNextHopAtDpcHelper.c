/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x1400521E0
 * Callers:
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSource @ 0x140051D90 (IppFindNextHopAndSource.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppLogRouteLookupEvent @ 0x14007A4F0 (IppLogRouteLookupEvent.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400D87F0 (IppFindBestSourceAddressOnInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        PVOID P,
        PVOID *a8,
        PVOID *a9,
        _DWORD *a10)
{
  __int64 v10; // rbp
  UCHAR *v13; // r10
  _DWORD *v14; // r13
  PVOID *v15; // r15
  PVOID *v16; // rdi
  _DWORD *v17; // r14
  __int64 v18; // r8
  int NextHopAtDpc; // r12d
  int v21; // eax
  __int64 BestSourceAddressOnInterface; // rax
  __int64 v23; // r9
  __int64 v24; // [rsp+A0h] [rbp+8h]
  PVOID v25; // [rsp+A8h] [rbp+10h] BYREF
  void *Buf1; // [rsp+B0h] [rbp+18h]

  Buf1 = a3;
  v24 = a1;
  v10 = a5;
  v13 = (UCHAR *)a3;
  P = 0LL;
  v14 = (_DWORD *)a2;
  v25 = 0LL;
  LODWORD(a5) = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 392) & 0x30) != 0 && (*(_BYTE *)(a2 + 414) & 1) == 0 )
      {
        v21 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(a1 + 40) + 176LL))(a3);
        v13 = (UCHAR *)Buf1;
        LODWORD(a5) = v21;
        a1 = v24;
        if ( (unsigned int)(v21 - 3) > 1 )
          v14 = 0LL;
      }
    }
  }
  v15 = a8;
  v16 = a9;
  *a8 = 0LL;
  if ( v16 )
    *v16 = 0LL;
  v17 = a10;
  while ( 1 )
  {
    while ( 1 )
    {
      a6 = 0;
      if ( v10 )
        v18 = **(_QWORD **)(v10 + 16);
      else
        v18 = 0LL;
      NextHopAtDpc = IppFindNextHopAtDpc(a1, v13, v18, v14, a4, 0xFFFFFFFF, 0, 0LL, (__int64 *)&P, (char *)&a6, &v25);
      if ( (byte_1402338A5 & 0x20) != 0 )
      {
        if ( v10 )
          v23 = **(_QWORD **)(v10 + 16);
        else
          LODWORD(v23) = 0;
        IppLogRouteLookupEvent(
          v24,
          (unsigned int)"IppFindNextHopAtDpcHelper",
          (_DWORD)Buf1,
          v23,
          a2,
          -1,
          (__int64)P,
          a2 != (_QWORD)v14,
          *v17,
          NextHopAtDpc);
      }
      if ( v17 )
        *v17 = a6;
      if ( NextHopAtDpc >= 0 )
        break;
      if ( NextHopAtDpc != -1073741275 || v14 || !a2 )
      {
        if ( v10 )
        {
          if ( v17 )
          {
            BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, Buf1);
            *(_BYTE *)v17 |= (BestSourceAddressOnInterface == v10) + 1;
            if ( BestSourceAddressOnInterface )
              IppDereferenceLocalAddress(BestSourceAddressOnInterface);
          }
        }
        return (unsigned int)NextHopAtDpc;
      }
      a1 = v24;
      v14 = (_DWORD *)a2;
      v13 = (UCHAR *)Buf1;
    }
    if ( !a2 || *(_DWORD *)P != 1634496585 || *((_DWORD *)P + 6) != 4 || *((_QWORD *)P + 1) == a2 )
      break;
    LODWORD(a5) = 4;
    IppDereferenceLocalAddress((__int64)P);
    if ( v25 )
      IppDereferenceRoute((volatile signed __int64 *)v25);
    a1 = v24;
    v14 = (_DWORD *)a2;
    v13 = (UCHAR *)Buf1;
  }
  if ( (_DWORD)a5 != 4 )
  {
LABEL_14:
    *v15 = P;
    if ( v16 )
      *v16 = v25;
    return (unsigned int)NextHopAtDpc;
  }
  if ( *(_DWORD *)P == 1634496585 )
  {
    if ( *((_DWORD *)P + 6) == 4 )
      goto LABEL_14;
    IppDereferenceLocalAddress((__int64)P);
  }
  else if ( *(_DWORD *)P == 1701736521 )
  {
    IppDereferenceNeighbor((volatile signed __int64 *)P);
  }
  if ( v25 )
    IppDereferenceRoute((volatile signed __int64 *)v25);
  return 3221226045LL;
}
