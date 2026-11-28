/*
 * XREFs of ?_Change_array@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z @ 0x18020E12C
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802032E0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_KAEBU_V.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z @ 0x180344528 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXAEA_K@Z @ 0x18034460C (--$_Reallocate@$0A@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXAEA_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(2 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 1)));
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 2 * a3;
  result = a2 + 2 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
