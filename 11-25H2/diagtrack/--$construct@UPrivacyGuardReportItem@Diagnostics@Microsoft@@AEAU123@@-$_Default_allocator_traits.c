/*
 * XREFs of ??$construct@UPrivacyGuardReportItem@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@1@QEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEAU345@@Z @ 0x1802B7398
 * Callers:
 *     ??$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1802B72C0 (--$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V-$allocator@UP.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>::construct<Microsoft::Diagnostics::PrivacyGuardReportItem,Microsoft::Diagnostics::PrivacyGuardReportItem &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_OWORD *)a2 = *(_OWORD *)a3;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2 + 16, a3 + 16);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a2 + 48),
    (_QWORD *)(a3 + 48));
}
