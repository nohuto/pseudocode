/*
 * XREFs of ?Update@?$SpookyImplementHash@VJsonIterator@@@@SAXAEAVSpookyHash@@VJsonIterator@@_N@Z @ 0x180091EDC
 * Callers:
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180169128 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall SpookyImplementHash<JsonIterator>::Update(SpookyHash *this, __int64 a2, char a3)
{
  _QWORD *v3; // r14
  __int64 v5; // rdi
  int Src; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_QWORD **)a2;
  v5 = *(unsigned int *)(a2 + 8);
  SpookyHash::Update(
    this,
    (char *)(**(_QWORD **)a2 + 4 * (v5 + 3)),
    2LL * (*(_DWORD *)(**(_QWORD **)a2 + 4 * v5 + 4) & 0xFFFFFF));
  Src = *(unsigned __int8 *)(*v3 + 4 * v5 + 7);
  SpookyHash::Update(this, (char *)&Src, 4uLL);
  if ( !a3 )
    SpookyHash::Update(
      this,
      (char *)(*v3 + 4 * v5 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*v3 + 4 * v5 + 4) & 0xFFFFFF) + 15) >> 2)),
      *(unsigned int *)(*v3 + 4 * v5 + 8));
}
