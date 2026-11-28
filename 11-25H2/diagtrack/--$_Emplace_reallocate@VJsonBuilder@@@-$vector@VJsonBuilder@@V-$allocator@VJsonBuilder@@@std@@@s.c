/*
 * XREFs of ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x18022B0CC
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010FF10 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x180110AE0 (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@AEA_K@Z @ 0x180220C20 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnos.c)
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18022B478 (--$_Uninitialized_move@PEAVJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder.c)
 *     ??$construct@VJsonBuilder@@V1@@?$_Default_allocator_traits@V?$allocator@VJsonBuilder@@@std@@@std@@SAXAEAV?$allocator@VJsonBuilder@@@1@QEAVJsonBuilder@@$$QEAV3@@Z @ 0x18022B67C (--$construct@VJsonBuilder@@V1@@-$_Default_allocator_traits@V-$allocator@VJsonBuilder@@@std@@@std.c)
 */

void **__fastcall std::vector<JsonBuilder>::_Emplace_reallocate<JsonBuilder>(void ***a1, char *a2, __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  __int64 v7; // rdi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  void **v11; // rax
  void **v12; // rsi
  __int64 v13; // rcx
  void **v14; // r14
  char *v15; // rdx
  void **v16; // r8
  char *v17; // rcx
  void **result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  void **v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]
  void **v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = (a2 - (char *)*a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * (a1[1] - *a1);
  v7 = 0xAAAAAAAAAAAAAAALL;
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * (a1[2] - *a1);
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v21 = v7;
  v20 = (void **)v7;
  v11 = (void **)std::_Allocate_at_least_helper<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
                   v9,
                   (unsigned __int64 *)&v20);
  v12 = v11;
  v19 = (char *)v11;
  v13 = 3 * v5;
  v14 = &v11[3 * v5];
  v23 = v14 + 3;
  try
  {
    std::_Default_allocator_traits<std::allocator<JsonBuilder>>::construct<JsonBuilder,JsonBuilder>(v13, v14, v22);
    v20 = v14;
    v15 = (char *)a1[1];
    v16 = v12;
    v17 = (char *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<JsonBuilder *>(v17, a2, v12);
      v20 = v12;
      v16 = v14 + 3;
      v15 = (char *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<JsonBuilder *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<JsonBuilder>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(8 * (a1[2] - *a1)));
    }
    *a1 = v12;
    a1[1] = &v12[3 * v8];
    a1[2] = &v12[3 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>(v20, v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(24 * v21));
    throw;
  }
  return result;
}
