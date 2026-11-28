/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAAEAUCbsLanguageFeatureId@@$$QEAU2@@Z @ 0x1800D7E9C
 * Callers:
 *     ??$transform@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@2@V_lambda_34520660511a5ff99addfd09115d9644_@@@std@@YA?AV?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@V_lambda_34520660511a5ff99addfd09115d9644_@@@Z @ 0x1800DB0C8 (--$transform@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std.c)
 * Callees:
 *     ??$_Construct_in_place@UCbsLanguageFeatureId@@U1@@std@@YAXAEAUCbsLanguageFeatureId@@$$QEAU1@@Z @ 0x1800D7884 (--$_Construct_in_place@UCbsLanguageFeatureId@@U1@@std@@YAXAEAUCbsLanguageFeatureId@@$$QEAU1@@Z.c)
 */

__int64 __fastcall std::vector<CbsLanguageFeatureId>::_Emplace_back_with_unused_capacity<CbsLanguageFeatureId>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  std::_Construct_in_place<CbsLanguageFeatureId,CbsLanguageFeatureId>(*(_QWORD *)(a1 + 8), a2);
  result = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = result + 24;
  return result;
}
