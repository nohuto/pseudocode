/*
 * XREFs of ShareJsonResourceHelpers::ConvertWstringToLowerCase
 * Callers:
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShareJsonResourceHelpers::ConvertWstringToLowerCase(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rsi
  unsigned __int16 v9; // ax
  _QWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF

  v11[1] = a2;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v6 = *((_QWORD *)a2 + 2);
  if ( v6 > 7 )
  {
    std::wstring::_Reallocate_grow_by<_lambda_7f96eb1dcf99da5daec8c2467d2d5499_,>((void **)a1, v6);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v7 = (unsigned __int16 *)*std::wstring::end(a2, v11, a3, a4);
  v8 = a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    v8 = *(unsigned __int16 **)a2;
  }
  while ( v8 != v7 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD))_o_towlower)(*v8);
    std::wstring::push_back((void **)a1, v9);
    ++v8;
  }
  std::wstring::_Tidy_deallocate((__int64)a2);
  return a1;
}
