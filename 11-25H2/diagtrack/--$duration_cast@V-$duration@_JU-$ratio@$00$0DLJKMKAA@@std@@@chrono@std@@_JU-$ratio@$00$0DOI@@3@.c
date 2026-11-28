/*
 * XREFs of ??$duration_cast@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@_JU?$ratio@$00$0DOI@@3@$0A@@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@01@@Z @ 0x180039700
 * Callers:
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@$0A@@?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@12@@Z @ 0x1800396D8 (--$-0_JU-$ratio@$00$0DOI@@std@@$0A@@-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::chrono::duration_cast<std::chrono::duration<__int64,std::ratio<1,1000000000>>,__int64,std::ratio<1,1000>,0>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 1000000LL * *a2;
  return a1;
}
