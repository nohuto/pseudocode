/*
 * XREFs of ?_Change_array@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilder@@_K1@Z @ 0x18017336C
 * Callers:
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x180040004 (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18003FECC (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<JsonBuilder>::_Change_array(void ***a1, void **a2, __int64 a3, __int64 a4)
{
  void **v6; // rcx
  __int64 result; // rax

  v6 = *a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>(v6, a1[1]);
    std::_Deallocate<16>(*a1, 8 * (a1[2] - *a1));
  }
  *a1 = a2;
  a1[1] = &a2[3 * a3];
  result = 3 * a4;
  a1[2] = &a2[3 * a4];
  return result;
}
