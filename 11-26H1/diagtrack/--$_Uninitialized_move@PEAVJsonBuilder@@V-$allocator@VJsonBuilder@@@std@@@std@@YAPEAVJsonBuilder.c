/*
 * XREFs of ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18003FD8C
 * Callers:
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x180040004 (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18003FECC (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<JsonBuilder *>(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r8
  char *v6; // r9

  if ( a1 != a2 )
  {
    v5 = a1 + 12;
    v6 = (char *)a3 - a1;
    do
    {
      *a3 = *(_QWORD *)(v5 - 12);
      a3 += 3;
      *(_DWORD *)&v6[v5 - 4] = *(_DWORD *)(v5 - 4);
      *(_DWORD *)&v6[v5] = *(_DWORD *)v5;
      v6[v5 + 4] = *(_BYTE *)(v5 + 4);
      *(_QWORD *)(v5 - 12) = 0LL;
      *(_QWORD *)(v5 - 4) = 0LL;
      *(_BYTE *)(v5 + 4) = 0;
      v5 += 24LL;
    }
    while ( v5 - 12 != a2 );
  }
  std::_Destroy_range<std::allocator<JsonBuilder>>(a3, a3);
  return a3;
}
