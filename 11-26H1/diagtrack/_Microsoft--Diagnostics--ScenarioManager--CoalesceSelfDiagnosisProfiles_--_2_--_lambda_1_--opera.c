/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_2_::_lambda_1_::operator() @ 0x1802ADA50
 * Callers:
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1800FE6A0 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180114218 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_2_::_lambda_1_::operator()(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6)
{
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax

  v10 = std::operator<<<std::char_traits<char>>(*a1 + 16LL, (__int64)"<EventProvider Id=\"");
  v11 = std::operator<<<char>(v10, a2);
  v12 = std::operator<<<std::char_traits<char>>(v11, (__int64)"\" Name=\"");
  v13 = std::operator<<<char>(v12, a3);
  v14 = std::operator<<<std::char_traits<char>>(v13, (__int64)"\" Level=\"");
  v15 = std::ostream::operator<<(v14, a5);
  std::operator<<<std::char_traits<char>>(v15, (__int64)"\">");
  std::operator<<<std::char_traits<char>>(*a1 + 16LL, (__int64)"<Keywords>");
  v16 = std::operator<<<std::char_traits<char>>(*a1 + 16LL, (__int64)"<Keyword Value=\"");
  v17 = std::ostream::operator<<(v16, a4);
  std::operator<<<std::char_traits<char>>(v17, (__int64)"\" />");
  std::operator<<<std::char_traits<char>>(*a1 + 16LL, (__int64)"</Keywords>");
  if ( a6 )
  {
    std::operator<<<std::char_traits<char>>(*a1 + 16LL, (__int64)"<CaptureStateOnSave Timeout=\"60\">");
    std::operator<<<std::char_traits<char>>(*a1 + 16LL, (__int64)"<Keyword Value=\"0x0\" />");
    std::operator<<<std::char_traits<char>>(*a1 + 16LL, (__int64)"</CaptureStateOnSave>");
  }
  std::operator<<<std::char_traits<char>>(*a1 + 16LL, (__int64)"</EventProvider>");
  std::string::_Tidy_deallocate(a2);
  return std::string::_Tidy_deallocate(a3);
}
