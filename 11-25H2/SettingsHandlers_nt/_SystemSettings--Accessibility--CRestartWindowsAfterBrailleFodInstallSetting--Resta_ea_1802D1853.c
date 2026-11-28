/*
 * XREFs of _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch$22 @ 0x1802D1853
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006F604 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F604.c)
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x180070310 (--$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800947D4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch_22(
        __int64 a1,
        __int64 a2)
{
  DWORD LastError; // eax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rax

  LastError = GetLastError();
  v4 = std::to_wstring((_QWORD *)(a2 + 104), LastError);
  v5 = std::wstring::wstring((_QWORD *)(a2 + 136), L"Reboot failed with unknown exception. Error - ");
  std::operator+<unsigned short>(a2 + 72, (__int64)v5, (__int64)v4);
  std::wstring::_Tidy_deallocate((void **)(a2 + 136));
  std::wstring::_Tidy_deallocate((void **)(a2 + 104));
  v6 = a2 + 72;
  if ( *(_QWORD *)(a2 + 96) > 7uLL )
    v6 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 48) = v6;
  AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>((const WCHAR **)(a2 + 48));
  std::wstring::_Tidy_deallocate((void **)(a2 + 72));
  return 0LL;
}
