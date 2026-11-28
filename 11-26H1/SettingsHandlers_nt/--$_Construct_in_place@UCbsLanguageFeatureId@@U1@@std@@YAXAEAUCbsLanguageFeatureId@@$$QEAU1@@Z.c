/*
 * XREFs of ??$_Construct_in_place@UCbsLanguageFeatureId@@U1@@std@@YAXAEAUCbsLanguageFeatureId@@$$QEAU1@@Z @ 0x1800D7884
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAAEAUCbsLanguageFeatureId@@$$QEAU2@@Z @ 0x1800D7E9C (--$_Emplace_back_with_unused_capacity@UCbsLanguageFeatureId@@@-$vector@UCbsLanguageFeatureId@@V-.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Construct_in_place<CbsLanguageFeatureId,CbsLanguageFeatureId>(__int64 a1, __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
}
