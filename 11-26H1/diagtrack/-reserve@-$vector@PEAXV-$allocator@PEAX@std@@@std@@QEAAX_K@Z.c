/*
 * XREFs of ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18019EBFC
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F303C (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Reallocate@$00@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXAEA_K@Z @ 0x1802AC9D0 (--$_Reallocate@$00@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXAEA_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<void *>::reserve(_QWORD *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  result = (__int64)(a1[2] - *a1) >> 3;
  v3 = 12LL;
  if ( result < 0xC )
    return std::vector<std::pair<unsigned long,unsigned long>>::_Reallocate<1>(a1, &v3);
  return result;
}
