/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1801052E0
 * Callers:
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1800FE6A0 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180104ED8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801054CC (-ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetIndividualEventsToEnableString@ETWForwarder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802FBDB4 (-GetIndividualEventsToEnableString@ETWForwarder@Diagnostics@Microsoft@@QEBA-AV-$basic_string@DU-.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBD_K23@Z @ 0x180105348 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@U_String_constructor_concat.c)
 */

void *__fastcall std::operator+<char>(void *a1, __int64 a2, _QWORD *Src)
{
  size_t Size; // r9
  size_t v5; // rcx

  Size = -1LL;
  do
    ++Size;
  while ( *(_BYTE *)(a2 + Size) );
  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < Size )
    std::_Xlen_string();
  if ( Src[3] > 0xFuLL )
    Src = (_QWORD *)*Src;
  std::string::string(a1, Size, Src, v5);
  return a1;
}
