/*
 * XREFs of ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800820C4
 * Callers:
 *     ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082058 (-EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180332A30 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RunExeWithArgsActionDef--CreateCu_ea_180332A30.c)
 * Callees:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@V_lambda_1_@?BJ@??ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0@Z@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@1V_lambda_1_@?BJ@??ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@2@Z@@Z @ 0x1800822F0 (--$search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$_String_iterator@V-$_String_v.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014BE5C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IEndsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F5AA8 (-IEndsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(__int64 a1, __m128i *a2)
{
  char v2; // r15
  __int64 v4; // rax
  __int128 *v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  _QWORD *v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rax
  __int128 *v16; // rax
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // xmm0_8
  unsigned __int64 v19; // r8
  __int128 *v20; // rax
  __m128i v21; // [rsp+30h] [rbp-50h] BYREF
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v24; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v25; // [rsp+68h] [rbp-18h]
  char v26; // [rsp+B0h] [rbp+30h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v21.m128i_i64[0] = (__int64)L"*";
    v4 = std::_WChar_traits<wchar_t>::length(L"*", a1);
    v22 = *v5;
    v21.m128i_i64[1] = v4;
    Microsoft::Diagnostics::Utils::String::Split<std::wstring>(&v24, &v22, &v21);
    v6 = v25;
    v7 = v24;
    if ( (char *)v25 - (char *)v24 == 32 )
    {
      v17 = v24[2];
      if ( !v17 )
        goto LABEL_13;
      if ( v24[3] > 7uLL )
        v7 = (_QWORD *)*v24;
      v18 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v19 = v18;
      if ( v18 >= v17 )
        v19 = v24[2];
      if ( !(unsigned int)_o__wcsnicmp(v7, a2->m128i_i64[0], v19) && (_DWORD)v17 == (_DWORD)v18 )
        goto LABEL_13;
      v6 = v25;
      v7 = v24;
    }
    v8 = v6;
    v9 = a2->m128i_i64[0];
    v10 = a2->m128i_i64[0] + 2 * a2->m128i_i64[1];
    if ( v7[2] )
    {
      v20 = (__int128 *)std::wstring::operator std::wstring_view(v7, v23);
      v21 = *a2;
      v22 = *v20;
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::IStartsWith(&v21, &v22) )
        goto LABEL_14;
      v7 += 4;
      v9 += 2LL * v24[2];
      v6 = v25;
    }
    if ( !*(v6 - 2) )
      goto LABEL_5;
    if ( *(v6 - 2) > (unsigned __int64)((v10 - v9) >> 1) )
      goto LABEL_14;
    v16 = (__int128 *)std::wstring::operator std::wstring_view(v6 - 4, v23);
    v21 = *a2;
    v22 = *v16;
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::IEndsWith(&v21, &v22) )
      goto LABEL_14;
    v8 -= 4;
    v10 -= 2LL * *(v25 - 2);
LABEL_5:
    while ( v7 != v8 )
    {
      v11 = v7[2];
      if ( v11 )
      {
        v12 = v7;
        if ( v7[3] > 7uLL )
          v12 = (_QWORD *)*v7;
        LODWORD(v13) = (_DWORD)v7;
        if ( v7[3] > 7uLL )
          v13 = *v7;
        v9 = *(_QWORD *)___search_V___String_view_iterator_U__char_traits__W_std___std__V___String_iterator_V___String_val_U___Simple_types__W_std___std___2_V_lambda_1___BJ___ICheckWildcardMatch_String_Utils_Diagnostics_Microsoft__SA_NV__basic_string_view__WU__char_traits__W_std___2_0_Z__std__YA_AV___String_view_iterator_U__char_traits__W_std___0_V10_0V___String_iterator_V___String_val_U___Simple_types__W_std___std___0_1V_lambda_1___BJ___ICheckWildcardMatch_String_Utils_Diagnostics_Microsoft__SA_NV__basic_string_view__WU__char_traits__W_std___0_2_Z__Z(
                          (unsigned int)&v26,
                          v9,
                          v10,
                          v13,
                          (__int64)v12 + 2 * v11);
        if ( v9 == v10 )
          goto LABEL_14;
      }
      v14 = v7[2];
      v7 += 4;
      LODWORD(v9) = v9 + 2 * v14;
    }
LABEL_13:
    v2 = 1;
LABEL_14:
    std::vector<std::wstring>::_Tidy(&v24);
    return v2;
  }
  return a2->m128i_i64[1] == 0;
}
