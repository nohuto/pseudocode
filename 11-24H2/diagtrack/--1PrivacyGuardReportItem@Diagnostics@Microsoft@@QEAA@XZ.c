/*
 * XREFs of ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152390
 * Callers:
 *     ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015CD38 (-DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJ.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016FA2C (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18018E578 (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::DeserializePrivacyGuardReportItems_::_1_::dtor$4 @ 0x180362E63 (_Microsoft--Diagnostics--IAsimovEvent--DeserializePrivacyGuardReportItems_--_1_--dtor$4.c)
 *     _UtcJsonEtwReader::PiiScrubbing_::_1_::dtor$5 @ 0x1803770C8 (_UtcJsonEtwReader--PiiScrubbing_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::PrivacyGuardReportItem::~PrivacyGuardReportItem(
        Microsoft::Diagnostics::PrivacyGuardReportItem *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)this + 16));
}
