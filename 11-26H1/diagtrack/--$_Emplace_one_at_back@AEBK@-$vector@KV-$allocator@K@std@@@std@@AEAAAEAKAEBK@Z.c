/*
 * XREFs of ??$_Emplace_one_at_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAAEAKAEBK@Z @ 0x1800FD6C0
 * Callers:
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180291B70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x1802B46AC (-GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$emplace_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEBK@Z @ 0x1802DE084 (--$emplace_back@AEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEBK@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<unsigned long>::_Emplace_one_at_back<unsigned long const &>(__int64 a1, int *a2)
{
  int *v3; // rdx
  char *result; // rax

  v3 = *(int **)(a1 + 8);
  if ( v3 == *(int **)(a1 + 16) )
    return std::vector<unsigned long>::_Emplace_reallocate<unsigned long>((void **)a1, (__int64)v3, a2);
  *v3 = *a2;
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 4;
  return result;
}
