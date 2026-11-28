/*
 * XREFs of ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x180111DF0
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180111220 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x180111D90 (--1-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x18022C40C (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18022C7B8 (--$_Uninitialized_move@PEAVJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder.c)
 *     _std::vector_JsonBuilder_std::allocator_JsonBuilder___::_Emplace_reallocate_JsonBuilder__::_1_::catch$0 @ 0x18036CB5C (_std--vector_JsonBuilder_std--allocator_JsonBuilder___--_Emplace_reallocate_JsonBuilder__--_1_--.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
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
