/*
 * XREFs of ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075368
 * Callers:
 *     ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180074A0C (-EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1803199A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RunExeWithArgsActionDef--CreateCu_ea_1803199A0.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180074790 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ??$search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@V_lambda_1_@?BJ@??ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0@Z@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@1V_lambda_1_@?BJ@??ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@2@Z@@Z @ 0x180075578 (--$search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$_String_iterator@V-$_String_v.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800F684C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IEndsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018F68C (-IEndsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(__m128i *a1, __m128i *a2)
{
  char v2; // r15
  __m128i v4; // xmm1
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  __m128i *v14; // rax
  __m128i *v15; // rax
  __m128i v16; // [rsp+30h] [rbp-50h] BYREF
  __m128i v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]
  char v20; // [rsp+B0h] [rbp+30h] BYREF

  v2 = 0;
  if ( a1->m128i_i64[1] )
  {
    v4 = *a1;
    v16.m128i_i64[0] = (__int64)L"*";
    v16.m128i_i64[1] = 1LL;
    v17 = v4;
    Microsoft::Diagnostics::Utils::String::Split<std::wstring>(&v18, v17.m128i_i64, &v16);
    v5 = v19;
    v6 = v18;
    if ( v19 - v18 == 32 )
    {
      if ( !*(_QWORD *)(v18 + 16) )
        goto LABEL_10;
      v17 = *a2;
      v16 = *(__m128i *)std::wstring::operator std::wstring_view(v18);
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v16, &v17) )
        goto LABEL_10;
      v5 = v19;
      v6 = v18;
    }
    v7 = v5;
    v8 = a2->m128i_i64[0];
    v9 = a2->m128i_i64[0] + 2 * a2->m128i_i64[1];
    if ( *(_QWORD *)(v6 + 16) )
    {
      v14 = (__m128i *)std::wstring::operator std::wstring_view(v6);
      v16 = *a2;
      v17 = *v14;
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::IStartsWith(&v16, &v17) )
        goto LABEL_11;
      v6 += 32LL;
      v8 += 2LL * *(_QWORD *)(v18 + 16);
      v5 = v19;
    }
    if ( !*(_QWORD *)(v5 - 16) )
      goto LABEL_5;
    if ( *(_QWORD *)(v5 - 16) > (unsigned __int64)((v9 - v8) >> 1) )
      goto LABEL_11;
    v15 = (__m128i *)std::wstring::operator std::wstring_view(v5 - 32);
    v16 = *a2;
    v17 = *v15;
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::IEndsWith(&v16, &v17) )
      goto LABEL_11;
    v7 -= 32LL;
    v9 -= 2LL * *(_QWORD *)(v19 - 16);
LABEL_5:
    while ( v6 != v7 )
    {
      if ( *(_QWORD *)(v6 + 16) )
      {
        std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
        v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
        v8 = *(_QWORD *)___search_V___String_view_iterator_U__char_traits__W_std___std__V___String_iterator_V___String_val_U___Simple_types__W_std___std___2_V_lambda_1___BJ___ICheckWildcardMatch_String_Utils_Diagnostics_Microsoft__SA_NV__basic_string_view__WU__char_traits__W_std___2_0_Z__std__YA_AV___String_view_iterator_U__char_traits__W_std___0_V10_0V___String_iterator_V___String_val_U___Simple_types__W_std___std___0_1V_lambda_1___BJ___ICheckWildcardMatch_String_Utils_Diagnostics_Microsoft__SA_NV__basic_string_view__WU__char_traits__W_std___0_2_Z__Z(
                          (unsigned int)&v20,
                          v8,
                          v9,
                          v10,
                          v11);
        if ( v8 == v9 )
          goto LABEL_11;
      }
      v12 = *(_QWORD *)(v6 + 16);
      v6 += 32LL;
      LODWORD(v8) = v8 + 2 * v12;
    }
LABEL_10:
    v2 = 1;
LABEL_11:
    std::vector<std::wstring>::_Tidy(&v18);
    return v2;
  }
  return a2->m128i_i64[1] == 0;
}
