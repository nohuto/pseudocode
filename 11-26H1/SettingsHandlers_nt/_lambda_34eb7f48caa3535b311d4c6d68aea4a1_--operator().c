/*
 * XREFs of _lambda_34eb7f48caa3535b311d4c6d68aea4a1_::operator() @ 0x180246354
 * Callers:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x180246CB0 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAAEAUSELECTED_INPUT_METHOD_DATA@@AEBU2@@Z @ 0x1802460AC (--$_Emplace_back_with_unused_capacity@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_.c)
 *     ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x1802460D8 (--$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V-.c)
 */

char *__fastcall lambda_34eb7f48caa3535b311d4c6d68aea4a1_::operator()(size_t **a1, __int64 a2)
{
  HRESULT v4; // eax
  size_t *v5; // rax
  HRESULT v6; // eax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int128 v10[32]; // [rsp+20h] [rbp-2C8h] BYREF
  unsigned __int16 v11[88]; // [rsp+220h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  memset_0(v10, 0, 0x2ACuLL);
  v4 = StringCchCopyW(v11, 0x56uLL, a1[1]);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      251LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v4,
      v10[0]);
  v5 = (size_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v6 = StringCchCopyW((unsigned __int16 *)v10, 0x100uLL, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      255LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v6,
      v10[0]);
  v7 = *a1 + 130;
  v8 = (*a1)[131];
  if ( v8 == (*a1)[132] )
    return std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_reallocate<SELECTED_INPUT_METHOD_DATA const &>(v7, v8, v10);
  else
    return (char *)std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_back_with_unused_capacity<SELECTED_INPUT_METHOD_DATA const &>(
                     (__int64)v7,
                     (__int64)v10);
}
