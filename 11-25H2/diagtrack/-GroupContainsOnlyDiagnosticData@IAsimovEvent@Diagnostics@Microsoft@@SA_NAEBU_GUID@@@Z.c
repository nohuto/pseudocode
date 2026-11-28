/*
 * XREFs of ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801DC204
 * Callers:
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x18015F468 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23@@Z @ 0x18016453C (-IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016F8CC (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x180172908 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x18023442C (-SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18001BF48 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800FE6CC (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(const struct _GUID *a1)
{
  const struct _GUID *v1; // rcx
  char v2; // r8

  if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(a1)
    || InlineIsEqualGUID(v1, &s_windowsExtendedDiagnosticDataGroupId) )
  {
    return 1;
  }
  return v2;
}
