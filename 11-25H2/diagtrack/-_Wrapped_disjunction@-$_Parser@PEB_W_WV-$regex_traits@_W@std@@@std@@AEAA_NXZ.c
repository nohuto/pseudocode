/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A5078
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A3BA0 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A43BC (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A4DBC (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x180126F48 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180198234 (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x18022535C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction(_DWORD *a1)
{
  int *v1; // rdi
  int v2; // eax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx

  ++a1[7];
  v1 = a1 + 31;
  v2 = a1[32];
  if ( (v2 & 0x8000000) == 0 && *v1 == 41 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(a1, 5LL);
    __debugbreak();
  }
  if ( (v2 & 0x20) == 0 || *v1 != 63 )
  {
    if ( (a1[28] & 0x200) == 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_capture_group((__int64)a1);
LABEL_6:
      --a1[7];
      return 1;
    }
LABEL_8:
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_noncapture_group(a1);
    goto LABEL_6;
  }
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((__int64)a1);
  v5 = *v1;
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((__int64)a1);
  switch ( v5 )
  {
    case ':':
      goto LABEL_8;
    case '!':
      LOBYTE(v6) = 1;
      break;
    case '=':
      v6 = 0LL;
      break;
    default:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v7, 14LL);
      JUMPOUT(0x1800A5117LL);
  }
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_assert_group(a1, v6);
  --a1[7];
  return 0;
}
