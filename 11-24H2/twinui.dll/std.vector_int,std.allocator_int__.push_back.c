/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 */

char *__fastcall std::vector<int>::push_back(__int64 a1, _DWORD *a2)
{
  _BYTE *v3; // rdx
  char *result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
  {
    return std::vector<int>::_Emplace_reallocate<int>((const void **)a1, v3, a2);
  }
  result = (char *)(unsigned int)*a2;
  *(_DWORD *)v3 = (_DWORD)result;
  *(_QWORD *)(a1 + 8) += 4LL;
  return result;
}
