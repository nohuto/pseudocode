/*
 * XREFs of ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800A3284
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800A1C30 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800A3764 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@@Z @ 0x1800A49D0 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 * Callees:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A3458 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z @ 0x1800A3644 (-_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x180127B88 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile(__int64 a1)
{
  __int64 *v2; // rbx
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebp
  _DWORD *v9; // rdx
  __int64 v10; // rax
  _DWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax

  v2 = (__int64 *)(a1 + 64);
  v3 = operator new(0x28uLL);
  v4 = v3;
  v3[2] = 13;
  v3[3] = 0;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 3) = 0LL;
  *(_QWORD *)v3 = &std::_Node_capture::`vftable';
  v3[8] = 0;
  *((_QWORD *)v3 + 3) = v2[1];
  v5 = *(_QWORD *)(v2[1] + 16);
  if ( v5 )
  {
    *((_QWORD *)v3 + 2) = v5;
    *(_QWORD *)(*(_QWORD *)(v2[1] + 16) + 24LL) = v3;
  }
  *(_QWORD *)(v2[1] + 16) = v3;
  v2[1] = (__int64)v3;
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(a1);
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v6, 14LL);
    __debugbreak();
  }
  v7 = v4[2];
  if ( v7 == 8 )
  {
    v8 = 9;
  }
  else
  {
    v8 = 12;
    if ( (unsigned int)(v7 - 10) > 1 )
      v8 = 14;
  }
  v9 = operator new(0x28uLL);
  v9[2] = v8;
  v9[3] = 0;
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 3) = 0LL;
  *(_QWORD *)v9 = &std::_Node_capture::`vftable';
  *((_QWORD *)v9 + 4) = v4;
  *((_QWORD *)v9 + 3) = v2[1];
  v10 = *(_QWORD *)(v2[1] + 16);
  if ( v10 )
  {
    *((_QWORD *)v9 + 2) = v10;
    *(_QWORD *)(*(_QWORD *)(v2[1] + 16) + 24LL) = v9;
  }
  *(_QWORD *)(v2[1] + 16) = v9;
  v2[1] = (__int64)v9;
  v11 = operator new(0x20uLL);
  *(_QWORD *)v11 = &std::_Node_endif::`vftable';
  v11[2] = 21;
  v11[3] = 0;
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 3) = 0LL;
  *((_QWORD *)v11 + 3) = v2[1];
  v12 = *(_QWORD *)(v2[1] + 16);
  if ( v12 )
  {
    *((_QWORD *)v11 + 2) = v12;
    *(_QWORD *)(*(_QWORD *)(v2[1] + 16) + 24LL) = v11;
  }
  *(_QWORD *)(v2[1] + 16) = v11;
  v2[1] = (__int64)v11;
  v13 = *v2;
  *(_DWORD *)(v13 + 32) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(v13 + 40) = *(_DWORD *)(a1 + 24) + 1;
  std::_Calculate_loop_simplicity((struct std::_Node_base *)v13, 0LL, 0LL);
}
