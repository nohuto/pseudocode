/*
 * XREFs of ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18022C7B8
 * Callers:
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x18022C40C (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x180111DF0 (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ??$construct@VJsonBuilder@@V1@@?$_Default_allocator_traits@V?$allocator@VJsonBuilder@@@std@@@std@@SAXAEAV?$allocator@VJsonBuilder@@@1@QEAVJsonBuilder@@$$QEAV3@@Z @ 0x18022C9BC (--$construct@VJsonBuilder@@V1@@-$_Default_allocator_traits@V-$allocator@VJsonBuilder@@@std@@@std.c)
 */

void **__fastcall std::_Uninitialized_move<JsonBuilder *>(__int64 a1, __int64 a2, void **a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<JsonBuilder>>::construct<JsonBuilder,JsonBuilder>(a1, a3, v4);
      a3 += 3;
      v4 = v5 + 24;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<JsonBuilder>>(a3, a3);
  return a3;
}
