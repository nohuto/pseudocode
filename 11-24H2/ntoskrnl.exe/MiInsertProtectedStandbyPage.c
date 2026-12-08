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

void __fastcall MiInsertProtectedStandbyPage(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v4; // r8
  unsigned __int64 v5[4]; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+40h] [rbp-58h]
  __int64 v7; // [rsp+78h] [rbp-20h]
  int v8; // [rsp+80h] [rbp-18h]

  memset_0(v5, 0, 0x68uLL);
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  if ( _bittest64((const signed __int64 *)(a2 + 40), 0x35u)
    || (unsigned int)MiGetPfnSlabType(a2) != 9
    || !a1
    || (*(_BYTE *)(a2 + 35) & 0x10) != 0
    || (*(_DWORD *)(a2 + 32) & 0x40000000) != 0
    || *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) != *((_QWORD *)qword_140E30108
                                                                                  + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL))
    || (HIBYTE(*(_DWORD *)(a2 + 32)) & 7u) >= 5 )
  {
    MiPfnReferenceCountIsZero(a2, v4);
  }
  else
  {
    v8 = 3;
    v5[2] = 0x3FFFFFFFFFLL;
    v5[3] = 0x3FFFFFFFFFLL;
    v6 = 0;
    v7 = a1;
    MiAddPageToInsertList((__int64)v5, 0LL, v4);
    MiInsertPagesInList(v5, 0);
  }
}
