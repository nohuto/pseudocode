/*
 * XREFs of ??$transform@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@2@V_lambda_34520660511a5ff99addfd09115d9644_@@@std@@YA?AV?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@V_lambda_34520660511a5ff99addfd09115d9644_@@@Z @ 0x1800DB0C8
 * Callers:
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x1800DE2E0 (-GetCbsLanguageFeatureIds@@YA-AV-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeature.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Emplace_back_with_unused_capacity@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAAEAUCbsLanguageFeatureId@@$$QEAU2@@Z @ 0x1800D7E9C (--$_Emplace_back_with_unused_capacity@UCbsLanguageFeatureId@@@-$vector@UCbsLanguageFeatureId@@V-.c)
 *     ??$_Emplace_reallocate@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAPEAUCbsLanguageFeatureId@@QEAU2@$$QEAU2@@Z @ 0x1800D8150 (--$_Emplace_reallocate@UCbsLanguageFeatureId@@@-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbs.c)
 */

_QWORD *__fastcall std::transform<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,std::back_insert_iterator<std::vector<CbsLanguageFeatureId>>,_lambda_34520660511a5ff99addfd09115d9644_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 i; // rsi
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *result; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  for ( i = a2; i != a3; i += 192LL )
  {
    *(_QWORD *)&v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 152);
    *((_QWORD *)&v11 + 1) = *(unsigned int *)(i + 184);
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i);
    v9 = a4[1];
    v12 = v8;
    if ( v9 == a4[2] )
      std::vector<CbsLanguageFeatureId>::_Emplace_reallocate<CbsLanguageFeatureId>(a4, v9, &v11);
    else
      std::vector<CbsLanguageFeatureId>::_Emplace_back_with_unused_capacity<CbsLanguageFeatureId>(
        (__int64)a4,
        (__int64)&v11);
  }
  result = a1;
  *a1 = a4;
  return result;
}
