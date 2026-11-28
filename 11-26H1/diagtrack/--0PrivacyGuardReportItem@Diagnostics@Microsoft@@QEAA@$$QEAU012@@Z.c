/*
 * XREFs of ??0PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801E3938
 * Callers:
 *     ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016F8F0 (-DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJ.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AC930 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18023AB94 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
 *     ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18023AD04 (--$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGu.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PrivacyGuardReportItem::PrivacyGuardReportItem(_OWORD *a1, _OWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 result; // rax

  *a1 = *a2;
  std::wstring::wstring((__int64)(a1 + 1), (__int64)(a2 + 1));
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v2 + 48) = *(_QWORD *)(v3 + 48);
  *(_QWORD *)(v2 + 56) = *(_QWORD *)(v3 + 56);
  result = v2;
  *(_QWORD *)(v3 + 48) = 0LL;
  *(_QWORD *)(v3 + 56) = 0LL;
  return result;
}
