/*
 * XREFs of ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x1800C2AB8
 * Callers:
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@@Z @ 0x1800C29E0 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180129A38 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C3500 (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??0?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@W4syntax_option_type@regex_constants@1@@Z @ 0x18015B1A0 (--0-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@W4syntax_option_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v7; // esi

  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
    a1 + 64,
    a2,
    a5);
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 112) = a5;
  v7 = a5 & 0x3F;
  if ( v7 < 2 )
  {
    *(_DWORD *)(a1 + 128) = 142040571;
    goto LABEL_15;
  }
  switch ( v7 )
  {
    case 2u:
      *(_DWORD *)(a1 + 128) = 1845494528;
      break;
    case 4u:
      *(_DWORD *)(a1 + 128) = 1887436827;
      break;
    case 8u:
      *(_DWORD *)(a1 + 128) = 1904320539;
      break;
    case 0x10u:
      *(_DWORD *)(a1 + 128) = 1846018820;
      break;
    case 0x20u:
      *(_DWORD *)(a1 + 128) = 1887961119;
      break;
    default:
      *(_DWORD *)(a1 + 128) = 0;
      goto LABEL_15;
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 64) + 12LL) |= 8u;
LABEL_15:
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(a1);
  return a1;
}
