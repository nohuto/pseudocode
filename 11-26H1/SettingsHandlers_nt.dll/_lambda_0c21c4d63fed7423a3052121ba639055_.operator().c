/*
 * XREFs of _lambda_0c21c4d63fed7423a3052121ba639055_::operator()
 * Callers:
 *     BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___
 * Callees:
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_0c21c4d63fed7423a3052121ba639055_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 *v5; // rdi
  _QWORD *v6; // rax
  float *v7; // rbx
  _QWORD v8[5]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v10[192]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v11[4]; // [rsp+130h] [rbp+30h] BYREF

  if ( *(_DWORD *)(a2 + 184) == 16 )
  {
    v4 = a2 + 152;
    std::wstring::wstring(v11, a2 + 152);
    v5 = (__int64 *)a1[1];
    v6 = std::wstring::wstring(v8, v4);
    std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(v5, (__int64)v6);
    std::wstring::_Tidy_deallocate((__int64)v8);
    v7 = (float *)a1[2];
    std::wstring::wstring(v9, (__int64)v11);
    CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v10, (const struct CbsLanguageFeature *)a2);
    std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::emplace<std::pair<std::wstring,CbsLanguageFeature>>(
      v7,
      (__int64)v8,
      (__int64)v9);
    std::pair<std::wstring,CbsLanguageFeature>::~pair<std::wstring,CbsLanguageFeature>((__int64)v9);
    if ( *(_QWORD *)(a2 + 128) == *(_QWORD *)(a2 + 136) )
    {
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring const &>(
        (_QWORD *)(*a1 + 280LL),
        (__int64)v8,
        (__int64)v11);
    }
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
}
