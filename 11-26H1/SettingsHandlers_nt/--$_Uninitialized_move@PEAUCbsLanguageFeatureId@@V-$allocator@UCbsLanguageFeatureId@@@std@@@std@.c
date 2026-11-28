/*
 * XREFs of ??$_Uninitialized_move@PEAUCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@YAPEAUCbsLanguageFeatureId@@QEAU1@0PEAU1@AEAV?$allocator@UCbsLanguageFeatureId@@@0@@Z @ 0x1800DA7CC
 * Callers:
 *     ??$_Emplace_reallocate@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAPEAUCbsLanguageFeatureId@@QEAU2@$$QEAU2@@Z @ 0x1800D8150 (--$_Emplace_reallocate@UCbsLanguageFeatureId@@@-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbs.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@PEAU120@00@Z @ 0x1800288FC (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_t.c)
 */

char *__fastcall std::_Uninitialized_move<CbsLanguageFeatureId *>(void *a1, __int64 a2, char *a3)
{
  std::_Copy_memmove<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *>(
    a1,
    a2,
    a3);
  return &a3[24 * ((a2 - (__int64)a1) / 24)];
}
