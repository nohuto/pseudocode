/*
 * XREFs of ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A3050
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800A1C30 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800A3764 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@@Z @ 0x1800A49D0 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800A51F4 (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x180197548 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(unsigned __int16 **a1)
{
  int v2; // eax
  __int64 result; // rax
  unsigned __int16 v4; // cx
  int v5; // ecx

  if ( *a1 == a1[2] )
  {
    v4 = -1;
    LODWORD(result) = -1;
    *((_WORD *)a1 + 60) = -1;
  }
  else
  {
    v2 = **a1;
    *((_WORD *)a1 + 60) = v2;
    result = (__int64)strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v2);
    v4 = *((_WORD *)a1 + 60);
    if ( result )
      LODWORD(result) = *((unsigned __int16 *)a1 + 60);
  }
  *((_DWORD *)a1 + 31) = result;
  LODWORD(result) = v4 - 10;
  result = (int)result;
  switch ( v4 )
  {
    case 0xAu:
      if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
        *((_DWORD *)a1 + 31) = 124;
      break;
    case 0x24u:
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        result = (__int64)(*a1 + 1);
        if ( (unsigned __int16 *)result != a1[2] && *(_WORD *)result != 10 )
          goto LABEL_18;
      }
      break;
    case 0x28u:
    case 0x29u:
      if ( ((_BYTE)a1[16] & 8) == 0 )
        goto LABEL_18;
      break;
    case 0x2Au:
      if ( ((_DWORD)a1[16] & 0x4000000) != 0 )
      {
        result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
        if ( (_BYTE)result )
          goto LABEL_18;
      }
      break;
    case 0x2Bu:
    case 0x3Fu:
      if ( ((_BYTE)a1[16] & 1) == 0 )
        *((_DWORD *)a1 + 31) = 0;
      break;
    case 0x5Cu:
      result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1);
      if ( (_BYTE)result )
      {
        result = (__int64)*a1;
        v5 = (*a1)[1];
        *((_WORD *)a1 + 60) = v5;
        *((_DWORD *)a1 + 31) = v5;
      }
      break;
    case 0x5Eu:
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
        if ( !(_BYTE)result )
          *((_DWORD *)a1 + 31) = 0;
      }
      break;
    case 0x7Bu:
    case 0x7Du:
      if ( ((_BYTE)a1[16] & 0x10) == 0 )
        goto LABEL_18;
      break;
    case 0x7Cu:
      if ( ((_BYTE)a1[16] & 2) == 0 )
LABEL_18:
        *((_DWORD *)a1 + 31) = 0;
      break;
    default:
      return result;
  }
  return result;
}
