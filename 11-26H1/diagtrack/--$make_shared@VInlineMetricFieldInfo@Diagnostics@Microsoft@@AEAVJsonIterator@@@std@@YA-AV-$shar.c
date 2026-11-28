/*
 * XREFs of ??$make_shared@VInlineMetricFieldInfo@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA?AV?$shared_ptr@VInlineMetricFieldInfo@Diagnostics@Microsoft@@@0@AEAVJsonIterator@@@Z @ 0x1802E64C0
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1801416B4 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0InlineMetricFieldInfo@Diagnostics@Microsoft@@QEAA@VJsonConstIterator@@@Z @ 0x1802E676C (--0InlineMetricFieldInfo@Diagnostics@Microsoft@@QEAA@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::InlineMetricFieldInfo,JsonIterator &>(
        _QWORD *a1,
        __int128 *a2)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  _DWORD *v6; // [rsp+50h] [rbp+8h]

  v6 = operator new(0x68uLL);
  *(_OWORD *)v6 = 0LL;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<Microsoft::Diagnostics::InlineMetricFieldInfo>::`vftable';
  v5 = *a2;
  Microsoft::Diagnostics::InlineMetricFieldInfo::InlineMetricFieldInfo(v6 + 4, &v5);
  *a1 = v6 + 4;
  a1[1] = v6;
  return a1;
}
