/*
 * XREFs of _BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::VectorFromRange_enum_PayloadType_const____::_1_::dtor$0 @ 0x1802D7366
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x180059FB0 (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 */

void __fastcall BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::VectorFromRange_enum_PayloadType_const____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<unsigned long>::_Tidy(*(_QWORD *)(a2 + 64));
  }
}
