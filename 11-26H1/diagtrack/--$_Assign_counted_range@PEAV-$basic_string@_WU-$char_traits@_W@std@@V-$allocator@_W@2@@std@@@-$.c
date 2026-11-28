/*
 * XREFs of ??$_Assign_counted_range@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1801AAFE0
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180163F50 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801F4FA8 (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$all_ea_1801F4FA8.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x18004EFD8 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1801EAC60 (-_Clear_and_reserve_geometric@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Uninitialized_copy_n@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@PEAV10@_K0AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1801EBAB4 (--$_Uninitialized_copy_n@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$.c)
 */

__int64 __fastcall std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  unsigned __int64 v4; // rbp
  char *v7; // r8
  unsigned __int64 v8; // rdi
  __int64 i; // rdi
  __int64 result; // rax

  v3 = *(char **)a1;
  v4 = a3;
  if ( a3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5 )
  {
    std::vector<std::wstring>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *(char **)a1;
LABEL_11:
    result = std::_Uninitialized_copy_n<std::wstring *>(a2, v4, v7, a1);
    i = result;
    goto LABEL_7;
  }
  v7 = *(char **)(a1 + 8);
  v8 = (v7 - v3) >> 5;
  if ( v4 > v8 )
  {
    while ( v3 != v7 )
    {
      std::wstring::operator=(v3, a2);
      v7 = *(char **)(a1 + 8);
      v3 += 32;
      a2 += 4;
    }
    v4 -= v8;
    goto LABEL_11;
  }
  for ( i = (__int64)&v3[32 * v4]; v4; --v4 )
  {
    std::wstring::operator=(v3, a2);
    v3 += 32;
    a2 += 4;
  }
  result = std::_Destroy_range<std::allocator<std::wstring>>(i, *(_QWORD *)(a1 + 8));
LABEL_7:
  *(_QWORD *)(a1 + 8) = i;
  return result;
}
