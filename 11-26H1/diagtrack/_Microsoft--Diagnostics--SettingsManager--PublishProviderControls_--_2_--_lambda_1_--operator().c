/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_2_::_lambda_1_::operator() @ 0x180256C84
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x18025A4D0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SettingsManager--PublishProviderC_ea_18025A4D0.c)
 * Callees:
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180071760 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_string_view.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180071A20 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802343C8 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_2_::_lambda_1_::operator()(
        _QWORD **a1,
        __int64 a2,
        _QWORD *a3,
        int a4)
{
  _QWORD **v5; // rdi
  _QWORD *v6; // r14
  _QWORD *v7; // rbx
  _QWORD *v8; // rsi
  char v9; // al

  v5 = a1;
  if ( a4 != 7 )
    goto LABEL_10;
  v6 = *a1;
  v7 = (_QWORD *)**a1;
  v8 = (_QWORD *)v7[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      v9 = std::less<void>::operator()<std::wstring const &,std::wstring_view const &>(
             (__int64)a1,
             (__int64)(v8 + 4),
             (__int64)a3);
      a1 = (_QWORD **)(v8 + 2);
      if ( !v9 )
      {
        a1 = (_QWORD **)v8;
        v7 = v8;
      }
      v8 = *a1;
    }
    while ( !*((_BYTE *)*a1 + 25) );
  }
  if ( *((_BYTE *)v7 + 25)
    || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                          (__int64)a1,
                          (__int64)a3,
                          (__int64)(v7 + 4)) )
  {
    v7 = (_QWORD *)*v6;
  }
  if ( v7 == (_QWORD *)**v5 )
LABEL_10:
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(v5[1], a3);
  return 1;
}
