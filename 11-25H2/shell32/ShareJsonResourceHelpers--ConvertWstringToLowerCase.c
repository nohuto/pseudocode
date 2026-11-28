/*
 * XREFs of ShareJsonResourceHelpers::ConvertWstringToLowerCase @ 0x1802A3728
 * Callers:
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________ @ 0x18029FDD8 (ShareJsonResourceHelpers--GetBestEffortCategorizer_std--vector_std--basic_string_unsigned_short_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1801B72F8 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$_Reallocate_grow_by@V_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@@Z @ 0x1802A1724 (--$_Reallocate_grow_by@V_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@$$V@-$basic_string@GU-$char_t.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1802B0A5C (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShareJsonResourceHelpers::ConvertWstringToLowerCase(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int16 *v5; // rdi
  unsigned __int16 *v6; // rsi
  unsigned __int16 v7; // ax
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF

  v9[1] = a2;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v4 = *((_QWORD *)a2 + 2);
  if ( v4 > 7 )
  {
    std::wstring::_Reallocate_grow_by<_lambda_7f96eb1dcf99da5daec8c2467d2d5499_,>((void **)a1, v4);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v5 = (unsigned __int16 *)*std::wstring::end(a2, v9);
  v6 = a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    v6 = *(unsigned __int16 **)a2;
  while ( v6 != v5 )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD))_o_towlower)(*v6);
    std::wstring::push_back(a1, v7);
    ++v6;
  }
  std::wstring::_Tidy_deallocate((__int64)a2);
  return a1;
}
