/*
 * XREFs of ??$make_shared@VInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA?AV?$shared_ptr@VInlineDimensionDef@Diagnostics@Microsoft@@@0@AEAVJsonIterator@@@Z @ 0x1802E6454
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1801416B4 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::InlineDimensionDef,JsonIterator &>(
        _QWORD *a1,
        __int128 *a2)
{
  __int128 v4; // xmm0
  _QWORD *result; // rax
  char *v6; // [rsp+40h] [rbp+8h]

  v6 = (char *)operator new(0x28uLL);
  *(_OWORD *)v6 = 0LL;
  *((_DWORD *)v6 + 2) = 1;
  *((_DWORD *)v6 + 3) = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
  v4 = *a2;
  *((_QWORD *)v6 + 2) = &Microsoft::Diagnostics::InlineDimensionDef::`vftable';
  *(_OWORD *)(v6 + 24) = v4;
  a1[1] = v6;
  result = a1;
  *a1 = v6 + 16;
  return result;
}
