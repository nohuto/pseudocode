/*
 * XREFs of ??$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAU21@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800C448C
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C39D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DD1F0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Change_array@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800C45DC (-_Change_array@-$vector@U-$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@AEA_K@Z @ 0x180220C20 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnos.c)
 *     ??$construct@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180291278 (--$construct@U-$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@AEA_NUScenarioDbLookup.c)
 */

char *__fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Emplace_reallocate<bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        const void **a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  char *v13; // rax
  char *v14; // rdi
  __int64 v15; // rcx
  char *v16; // r14
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  char *v19; // rcx
  size_t v20; // r8
  char *result; // rax
  char *v22; // [rsp+68h] [rbp+10h] BYREF
  __int64 v23; // [rsp+70h] [rbp+18h]

  v23 = a3;
  v7 = (a2 - (_BYTE *)*a1) / 24;
  v8 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 24;
  v9 = 0xAAAAAAAAAAAAAAALL;
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = ((_BYTE *)a1[2] - (_BYTE *)*a1) / 24;
  v12 = v11 >> 1;
  if ( v11 <= 0xAAAAAAAAAAAAAAALL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  v22 = (char *)v9;
  v13 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
                  v12,
                  &v22);
  v14 = v13;
  v22 = v13;
  try
  {
    v15 = 3 * v7;
    v16 = &v13[24 * v7];
    std::_Default_allocator_traits<std::allocator<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>>::construct<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>,bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
      v15,
      v16,
      v23,
      a4);
    v17 = a1[1];
    v18 = *a1;
    v19 = v14;
    if ( a2 == v17 )
    {
      v20 = v17 - v18;
    }
    else
    {
      memmove_0(v14, v18, a2 - (_BYTE *)*a1);
      v19 = v16 + 24;
      v20 = (_BYTE *)a1[1] - a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
    std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Change_array(a1, v14, v10, v9);
    result = v16;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(24 * v9));
    throw;
  }
  return result;
}
