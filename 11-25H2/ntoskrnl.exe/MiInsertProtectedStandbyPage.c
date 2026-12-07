/*
 * XREFs of MiInsertProtectedStandbyPage
 * Callers:
 *     MiDecommitFreePage
 *     MiDecrementShareCountEx
 *     MiHardFaultPageRelease
 *     MiPfnShareCountIsZero
 *     MiWalkEntireImage
 * Callees:
 *     memset_0
 *     MiAddPageToInsertList
 *     MiGetPfnSlabType
 *     MiInsertPagesInList
 *     MiPfnReferenceCountIsZero
 */

__int64 __fastcall MiInsertProtectedStandbyPage(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  ULONG_PTR v5; // r8
  unsigned __int64 v7[4]; // [rsp+20h] [rbp-78h] BYREF
  int v8; // [rsp+40h] [rbp-58h]
  __int64 v9; // [rsp+78h] [rbp-20h]
  int v10; // [rsp+80h] [rbp-18h]

  memset_0(v7, 0, 0x68uLL);
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  if ( _bittest64((const signed __int64 *)(a2 + 40), 0x35u)
    || (unsigned int)MiGetPfnSlabType(a2, v4, v5) != 9
    || !a1
    || (*(_BYTE *)(a2 + 35) & 0x10) != 0
    || (*(_DWORD *)(a2 + 32) & 0x40000000) != 0
    || *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) != *((_QWORD *)qword_140E30208
                                                                                  + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL))
    || (HIBYTE(*(_DWORD *)(a2 + 32)) & 7u) >= 5 )
  {
    return MiPfnReferenceCountIsZero(a2, v5);
  }
  v10 = 3;
  v7[2] = 0x3FFFFFFFFFLL;
  v7[3] = 0x3FFFFFFFFFLL;
  v8 = 0;
  v9 = a1;
  MiAddPageToInsertList((__int64)v7, 0LL, v5);
  return MiInsertPagesInList(v7, 0);
}
