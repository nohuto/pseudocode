/*
 * XREFs of ??$_Emplace_back@AEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$_Uninitialized_backout_al@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@Z @ 0x1802E5610
 * Callers:
 *     ??$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1802E56AC (--$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V-$allocator@UP.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>::_Emplace_back<Microsoft::Diagnostics::PrivacyGuardReportItem &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 8);
  *(_OWORD *)v2 = *(_OWORD *)a2;
  std::wstring::wstring(v2 + 16, (_QWORD *)(a2 + 16));
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(v2 + 48),
    (_QWORD *)(a2 + 48));
  *(_QWORD *)(a1 + 8) += 64LL;
}
