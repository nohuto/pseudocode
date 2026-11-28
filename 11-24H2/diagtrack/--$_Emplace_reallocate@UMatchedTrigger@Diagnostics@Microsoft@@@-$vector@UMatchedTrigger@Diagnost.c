/*
 * XREFs of ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800800E0
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007F528 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18011A850 (--$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Di.c)
 *     ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18011A898 (--$_Destroy_range@V-$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatched.c)
 *     ??$construct@UMatchedTrigger@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@1@QEAUMatchedTrigger@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x180168BDC (--$construct@UMatchedTrigger@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocat.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@AEA_K@Z @ 0x180221F60 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnos.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Emplace_reallocate<Microsoft::Diagnostics::MatchedTrigger>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  __int64 v7; // rdi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h]
  __int64 v19; // [rsp+80h] [rbp+18h]
  __int64 v20; // [rsp+88h] [rbp+20h]

  v19 = a3;
  v5 = (a2 - *a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v7 = 0xAAAAAAAAAAAAAAALL;
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v18 = v7;
  v17 = v7;
  v11 = std::_Allocate_at_least_helper<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
          v9,
          &v17);
  v12 = 3 * v5;
  v13 = v11 + 24 * v5;
  v20 = v13 + 24;
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>::construct<Microsoft::Diagnostics::MatchedTrigger,Microsoft::Diagnostics::MatchedTrigger>(
    v12,
    v13,
    v19);
  v17 = v13;
  v14 = a1[1];
  v15 = *a1;
  if ( a2 != v14 )
  {
    try
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *>(v15, a2);
      v17 = v11;
      v14 = a1[1];
      v15 = a2;
    }
    catch ( ... )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(v17, v20);
      std::_Deallocate<16,0>(v11, 24 * v18);
      throw;
    }
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *>(v15, v14);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(*a1, a1[1]);
    std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = v11;
  a1[1] = v11 + 24 * v8;
  a1[2] = v11 + 24 * v7;
  return v13;
}
