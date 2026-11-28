/*
 * XREFs of ?_Tidy@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXXZ @ 0x18003FE10
 * Callers:
 *     ??1?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x18003FE04 (--1-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18003FECC (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<JsonBuilder>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>(v2, a1[1]);
    result = std::_Deallocate<16>(*a1, 8 * ((__int64)(a1[2] - *a1) >> 3));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
