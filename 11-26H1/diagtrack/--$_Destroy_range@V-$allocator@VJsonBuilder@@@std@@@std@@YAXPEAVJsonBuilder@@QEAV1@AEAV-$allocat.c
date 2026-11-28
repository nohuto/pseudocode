/*
 * XREFs of ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18003FECC
 * Callers:
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18003FD8C (--$_Uninitialized_move@PEAVJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder.c)
 *     ?_Tidy@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXXZ @ 0x18003FE10 (-_Tidy@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@AEAAXXZ.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Change_array@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilder@@_K1@Z @ 0x18017336C (-_Change_array@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilde.c)
 *     ??1_Reallocation_guard@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x1802745D8 (--1_Reallocation_guard@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall std::_Destroy_range<std::allocator<JsonBuilder>>(void **a1, void **a2)
{
  void **v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      JsonInternal::PodVectorBase::Deallocate(*v3);
      v3 += 3;
    }
    while ( v3 != a2 );
  }
}
