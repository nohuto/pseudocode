/*
 * XREFs of ??R_lambda_1_@?1??ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV234@@Z@QEBA@0@Z @ 0x1800C1D8C
 * Callers:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x1800C301C (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800C1234 (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropert.c)
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180168F80 (--$construct@UPropertyKey@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x1801DCFFC (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_.c)
 *     ??$_Emplace_reallocate@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEA_K@Z @ 0x180290D14 (--$_Emplace_reallocate@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x180290E2C (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@AEA_K@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x1802912C8 (--$construct@UPropertyKey@Diagnostics@Microsoft@@AEA_K@-$_Default_allocator_traits@V-$allocator@.c)
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@AEB_K@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@AEB_K@Z @ 0x1802912F0 (--$construct@UPropertyKey@Diagnostics@Microsoft@@AEB_K@-$_Default_allocator_traits@V-$allocator@.c)
 */

char __fastcall `Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector'::`2'::_lambda_1_::operator()(
        __int64 a1,
        __m128i *a2)
{
  _BYTE *v2; // r11
  const WCHAR *v5; // r8
  __m128i v6; // xmm1
  __int64 v7; // xmm0_8
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  char v12; // r9
  _BYTE *v13; // r11
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r9
  _QWORD v22[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i v23; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v24[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_BYTE **)a1;
  if ( !**(_BYTE **)a1 )
  {
    v5 = L"*";
    v6 = *a2;
    v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    if ( !**(_BYTE **)(a1 + 8) )
    {
      v8 = v7;
      v22[1] = 1LL;
      if ( v7 == 1 )
      {
        while ( v8 )
        {
          if ( *(const WCHAR *)((char *)v5 + v6.m128i_i64[0] - (_QWORD)L"*") != *v5 )
            goto LABEL_8;
          --v8;
          ++v5;
        }
        *v2 = 1;
      }
LABEL_8:
      v9 = *(_QWORD *)(a1 + 16);
      v10 = *(_QWORD *)(v9 + 8);
      if ( v10 == *(_QWORD *)(v9 + 16) )
      {
        std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
          *(__int64 **)(a1 + 16),
          v10,
          (__int64)a2);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring_view &>(
          v8,
          v10,
          a2);
        *(_QWORD *)(v9 + 8) += 40LL;
      }
      return 1;
    }
    v23.m128i_i64[1] = 1LL;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v6.m128i_i64[0], v7, L"*", 1LL) )
    {
      v14 = *(_QWORD *)(a1 + 16);
      *v13 = v12;
      if ( *(_QWORD *)(v14 + 8) == *(_QWORD *)(v14 + 16) )
      {
        std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>();
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,unsigned __int64 const &>();
        *(_QWORD *)(v15 + 8) += 40LL;
      }
      return 1;
    }
    v22[0] = 0LL;
    v23 = v6;
    v16 = std::wstring::wstring((__int64)v24, &v23);
    v17 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(v16, v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    if ( v17 >= 0 )
    {
      v19 = *(_QWORD *)(a1 + 16);
      v20 = *(_QWORD *)(v19 + 8);
      if ( v20 == *(_QWORD *)(v19 + 16) )
      {
        std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 &>(
          *(_QWORD *)(a1 + 16),
          v20,
          v22);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,unsigned __int64 &>(
          v18,
          v20,
          v22);
        *(_QWORD *)(v21 + 8) += 40LL;
      }
      return 1;
    }
  }
  return 0;
}
