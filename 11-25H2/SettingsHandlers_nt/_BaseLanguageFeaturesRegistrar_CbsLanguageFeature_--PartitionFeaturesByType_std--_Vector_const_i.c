/*
 * XREFs of _BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::PartitionFeaturesByType_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature________::_1_::dtor$0 @ 0x1802D7339
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18013A62C (--1-$map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@.c)
 */

void __fastcall BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::PartitionFeaturesByType_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::~map<enum PayloadType,std::vector<CbsLanguageFeature>>(*(void ***)(a2 + 64));
  }
}
