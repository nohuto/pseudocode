/*
 * XREFs of ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B5370
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??push_back@01@QEAAX_W@Z@_W@Z @ 0x180085BE0 (--$_Reallocate_grow_by@V_lambda_1_@-1--push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18008C5C8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x18008EB34 (--$_Reallocate_grow_by@V_lambda_1_@-L@--reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ?_Become_small@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180090544 (-_Become_small@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x1800B5690 (--$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(__int64 a1)
{
  DWORD DynamicTimeZoneInformation; // eax
  LONG Bias; // ecx
  __int16 v4; // di
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  bool v13; // cc
  __int128 *p_Src_8; // rax
  __int128 Src_8; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v19; // [rsp+68h] [rbp-A0h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  DynamicTimeZoneInformation = GetDynamicTimeZoneInformation(&pTimeZoneInformation);
  Bias = pTimeZoneInformation.Bias;
  if ( DynamicTimeZoneInformation == 2 )
  {
    Bias = pTimeZoneInformation.DaylightBias + pTimeZoneInformation.Bias;
  }
  else if ( DynamicTimeZoneInformation == 1 )
  {
    Bias = pTimeZoneInformation.StandardBias + pTimeZoneInformation.Bias;
  }
  v4 = 43;
  if ( Bias >= 0 )
    v4 = 45;
  Src_8 = 0LL;
  v17 = 0LL;
  v5 = std::_WChar_traits<wchar_t>::length(&Src);
  std::wstring::_Construct<1,wchar_t *>(&Src_8, v6, v5);
  LODWORD(v18) = 0x200000;
  v19 = 0LL;
  v9 = v17;
  v10 = v17 + 1;
  v11 = ((v17 + 1) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v11 <= (__int64)v17 + 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x123,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v8);
  if ( (unsigned __int64)v17 > v11 )
  {
LABEL_20:
    v12 = *((_QWORD *)&v17 + 1);
    goto LABEL_10;
  }
  v12 = *((_QWORD *)&v17 + 1);
  if ( *((_QWORD *)&v17 + 1) < v11 )
  {
    ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
      (const void **)&Src_8,
      v11 - v17);
    *(_QWORD *)&v17 = v9;
    goto LABEL_19;
  }
  if ( *((_QWORD *)&v17 + 1) != v11 && v11 <= 7 && *((_QWORD *)&v17 + 1) > 7uLL )
  {
    std::wstring::_Become_small((const void **)&Src_8);
    v9 = v17;
LABEL_19:
    v10 = v19;
    if ( v19 )
    {
      if ( v19 > 1 )
      {
        std::wstring::append(&Src_8, v19 - 1, SWORD1(v18));
        v9 = v17;
      }
      if ( v9 < *((_QWORD *)&v17 + 1) )
      {
        v13 = *((_QWORD *)&v17 + 1) <= 7uLL;
        goto LABEL_12;
      }
LABEL_28:
      ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(
        (const void **)&Src_8,
        v10,
        v7,
        v4);
      goto LABEL_15;
    }
    goto LABEL_20;
  }
LABEL_10:
  if ( v9 >= v12 )
    goto LABEL_28;
  v13 = v12 <= 7;
LABEL_12:
  *(_QWORD *)&v17 = v9 + 1;
  p_Src_8 = &Src_8;
  if ( !v13 )
    p_Src_8 = (__int128 *)Src_8;
  *((_WORD *)p_Src_8 + v9 + 1) = 0;
  *((_WORD *)p_Src_8 + v9) = v4;
LABEL_15:
  WORD1(v18) = 48;
  v19 = 2LL;
  std::_WChar_traits<wchar_t>::length(L"%ld");
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<long>(&Src_8);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src_8, (void *)L":");
  WORD1(v18) = 48;
  v19 = 2LL;
  std::_WChar_traits<wchar_t>::length(L"%ld");
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<long>(&Src_8);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::wstring::_Take_contents(a1, &Src_8);
  std::wstring::_Tidy_deallocate(&Src_8);
  return a1;
}
