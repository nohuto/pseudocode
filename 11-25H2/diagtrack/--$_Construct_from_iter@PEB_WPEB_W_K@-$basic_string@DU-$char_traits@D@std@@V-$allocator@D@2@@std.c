/*
 * XREFs of ??$_Construct_from_iter@PEB_WPEB_W_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXPEB_WQEB_W_K@Z @ 0x18018CFB4
 * Callers:
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18002D180 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180147EB4 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800EEAA8 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800F408C (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801255BC (-_Xlen_string@std@@YAXXZ.c)
 */

__int64 __fastcall std::string::_Construct_from_iter<wchar_t const *,wchar_t const *,unsigned __int64>(
        _QWORD *a1,
        _BYTE *a2,
        _BYTE *a3,
        unsigned __int64 a4)
{
  __int64 v7; // rbx
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  void *v10; // rax
  __int64 result; // rax

  a1[2] = 0LL;
  a1[3] = 15LL;
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  v7 = 0LL;
  v8 = 0LL;
  if ( a4 <= 0xF )
    goto LABEL_6;
  v9 = std::string::_Calculate_growth((__int64)a1, a4);
  v10 = std::allocator<char>::allocate((__int64)a1, v9 + 1);
  a1[3] = v9;
  v7 = a1[2];
  *a1 = v10;
  while ( 1 )
  {
    v8 = v7;
LABEL_6:
    result = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a1);
    if ( a2 == a3 )
      break;
    *(_BYTE *)(result + v8) = *a2;
    v7 = a1[2] + 1LL;
    a1[2] = v7;
    a2 += 2;
  }
  *(_BYTE *)(result + v7) = 0;
  return result;
}
