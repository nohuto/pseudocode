/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C4000
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C2F9C (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C3720 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C40A8 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C42F4 (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x1800C4610 (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction(
        _DWORD *a1,
        __int64 a2)
{
  int *v2; // rdi
  int v3; // eax
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx

  ++a1[7];
  v2 = a1 + 31;
  v3 = a1[32];
  if ( (v3 & 0x8000000) == 0 && *v2 == 41 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error((__int64)a1, 5u);
    __debugbreak();
  }
  if ( (v3 & 0x20) == 0 || *v2 != 63 )
  {
    if ( (a1[28] & 0x200) == 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_capture_group();
LABEL_6:
      --a1[7];
      return 1;
    }
LABEL_8:
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_noncapture_group(a1);
    goto LABEL_6;
  }
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((__int64)a1, a2);
  v6 = *v2;
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((__int64)a1, v7);
  switch ( v6 )
  {
    case ':':
      goto LABEL_8;
    case '!':
      LOBYTE(v8) = 1;
      break;
    case '=':
      v8 = 0LL;
      break;
    default:
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v9, 0xEu);
      JUMPOUT(0x1800C409FLL);
  }
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_assert_group(a1, v8);
  --a1[7];
  return 0;
}
