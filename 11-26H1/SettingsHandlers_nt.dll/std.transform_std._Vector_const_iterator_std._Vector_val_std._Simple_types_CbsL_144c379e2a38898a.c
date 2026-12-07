/*
 * XREFs of ??$transform@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@2@V_lambda_34520660511a5ff99addfd09115d9644_@@@std@@YA?AV?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@V_lambda_34520660511a5ff99addfd09115d9644_@@@Z
 * Callers:
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAAEAUCbsLanguageFeatureId@@$$QEAU2@@Z
 *     ??$_Emplace_reallocate@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAPEAUCbsLanguageFeatureId@@QEAU2@$$QEAU2@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

__int64 *__fastcall std::transform<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,std::back_insert_iterator<std::vector<CbsLanguageFeatureId>>,_lambda_34520660511a5ff99addfd09115d9644_>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rsi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 *result; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  for ( i = a2; i != a3; i += 192LL )
  {
    *(_QWORD *)&v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 152);
    *((_QWORD *)&v11 + 1) = *(unsigned int *)(i + 184);
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i);
    v9 = *(_QWORD *)(a4 + 8);
    v12 = v8;
    if ( v9 == *(_QWORD *)(a4 + 16) )
    {
      std::vector<CbsLanguageFeatureId>::_Emplace_reallocate<CbsLanguageFeatureId>((void **)a4, v9, &v11);
    }
    else
    {
      std::vector<CbsLanguageFeatureId>::_Emplace_back_with_unused_capacity<CbsLanguageFeatureId>(a4, (__int64)&v11);
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}
