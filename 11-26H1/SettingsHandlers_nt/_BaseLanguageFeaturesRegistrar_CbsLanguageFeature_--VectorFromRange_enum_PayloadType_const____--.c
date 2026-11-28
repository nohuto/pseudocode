/*
 * XREFs of _BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::VectorFromRange_enum_PayloadType_const____::_1_::dtor$0 @ 0x18027D421
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ @ 0x180047834 (-_Tidy@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVA.c)
 */

void __fastcall BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::VectorFromRange_enum_PayloadType_const____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy(*(_QWORD *)(a2 + 64));
  }
}
