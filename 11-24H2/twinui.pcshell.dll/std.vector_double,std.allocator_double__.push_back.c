/*
 * XREFs of ?push_back@?$vector@NV?$allocator@N@std@@@std@@QEAAX$$QEAN@Z
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@N@?$vector@NV?$allocator@N@std@@@std@@AEAAPEANQEAN$$QEAN@Z
 */

char *__fastcall std::vector<double>::push_back(__int64 a1, _QWORD *a2)
{
  _BYTE *v3; // rdx
  char *result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
  {
    return std::vector<double>::_Emplace_reallocate<double>((const void **)a1, v3, a2);
  }
  *(_QWORD *)v3 = *a2;
  result = v3 + 8;
  *(_QWORD *)(a1 + 8) = v3 + 8;
  return result;
}
