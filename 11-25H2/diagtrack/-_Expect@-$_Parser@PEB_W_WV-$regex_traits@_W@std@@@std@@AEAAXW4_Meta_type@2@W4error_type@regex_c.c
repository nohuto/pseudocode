/*
 * XREFs of ?_Expect@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z @ 0x180126F24
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18022571C (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x180126F48 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Expect(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( *(_DWORD *)(a1 + 124) != a2 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(a1, a3);
    JUMPOUT(0x180126F3ELL);
  }
  return std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
}
