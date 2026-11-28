/*
 * XREFs of IppDereferencePathPrimitive @ 0x140014CB0
 * Callers:
 *     InetLeavePathAf @ 0x140014C20 (InetLeavePathAf.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 */

void __fastcall IppDereferencePathPrimitive(unsigned __int16 *Entry)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rax
  volatile signed __int64 *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned int v11; // ecx

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)Entry + 11, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( !v3 )
    return;
  if ( v4 )
    __fastfail(0xEu);
  v5 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)Entry + 8LL) + 40LL);
  v6 = (_DWORD *)*((_QWORD *)Entry + 23);
  if ( v6 )
  {
    v11 = *((_DWORD *)Entry + 30);
    if ( v11 )
    {
      if ( !*((_BYTE *)Entry + 96) && !v6[33] && v11 > v6[34] )
        --v6[37];
      --*(_DWORD *)(*((_QWORD *)Entry + 23) + 140LL);
    }
    IppDereferenceRoute(*((volatile signed __int64 **)Entry + 23));
    *((_QWORD *)Entry + 23) = 0LL;
  }
  v7 = (volatile signed __int64 *)*((_QWORD *)Entry + 24);
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      IppDereferenceLocalAddress(v7);
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      IppDereferenceNeighbor(v7);
      *((_QWORD *)Entry + 24) = 0LL;
      goto LABEL_6;
    }
    *((_QWORD *)Entry + 24) = 0LL;
  }
LABEL_6:
  if ( *(_QWORD *)Entry )
    IppDereferenceLocalAddress(*(_QWORD *)Entry);
  v8 = (void *)*((_QWORD *)Entry + 25);
  if ( v8 )
    ExFreePoolWithTag(v8, 0x676E7049u);
  v9 = *(_QWORD *)(v5 + 20160);
  v10 = v9 + ((unsigned __int64)Entry[104] << 7);
  if ( !*(_BYTE *)(v10 + 304) )
    PplpLazyInitializeLookasideList(v9, v10 + 192);
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v10 + 192), Entry);
}
