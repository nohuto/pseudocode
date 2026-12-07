/*
 * XREFs of ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z
 * Callers:
 *     ?TsSessionIdScreenReaderStateChanged@@YAJKKHMPEAH@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEAK@Z
 */

char *__fastcall std::vector<unsigned long>::emplace_back<unsigned long &>(__int64 a1, int *a2)
{
  int *v3; // rdx
  __int64 v4; // rdx

  v3 = *(int **)(a1 + 8);
  if ( v3 == *(int **)(a1 + 16) )
  {
    return std::vector<unsigned long>::_Emplace_reallocate<unsigned long &>((void **)a1, (__int64)v3, a2);
  }
  *v3 = *a2;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4 + 4;
  return (char *)v4;
}
