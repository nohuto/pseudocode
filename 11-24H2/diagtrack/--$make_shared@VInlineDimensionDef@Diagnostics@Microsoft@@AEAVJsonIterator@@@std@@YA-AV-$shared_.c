/*
 * XREFs of ??$make_shared@VInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA?AV?$shared_ptr@VInlineDimensionDef@Diagnostics@Microsoft@@@0@AEAVJsonIterator@@@Z @ 0x1802BA820
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF550 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YAXAEAVInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@Z @ 0x1802B9E80 (--$_Construct_in_place@VInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YAXAEA.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::InlineDimensionDef,JsonIterator &>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *result; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _DWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(0x28uLL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::InlineDimensionDef,JsonIterator &>((__int64)(v7 + 4), a2);
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
