/*
 * XREFs of ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@2@@Z
 * Callers:
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@QEAU21@$$QEAU21@@Z
 */

char *__fastcall std::vector<std::pair<std::wstring,unsigned __int64>>::push_back(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rdx
  char *result; // rax

  v3 = (_QWORD *)a1[1];
  if ( v3 == (_QWORD *)a1[2] )
  {
    return std::vector<std::pair<std::wstring,unsigned __int64>>::_Emplace_reallocate<std::pair<std::wstring,unsigned __int64>>(
             a1,
             v3,
             a2);
  }
  *(_OWORD *)v3 = 0LL;
  v3[2] = 0LL;
  v3[3] = 0LL;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *((_OWORD *)v3 + 1) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  result = *(char **)(a2 + 32);
  v3[4] = result;
  a1[1] += 40LL;
  return result;
}
