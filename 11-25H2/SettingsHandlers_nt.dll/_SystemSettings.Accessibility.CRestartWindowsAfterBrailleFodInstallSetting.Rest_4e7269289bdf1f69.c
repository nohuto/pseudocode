/*
 * XREFs of _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch$22
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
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
  std::operator+<unsigned short>((__int64 *)(a2 + 72), v5, v4);
  std::wstring::_Tidy_deallocate((void **)(a2 + 136));
  std::wstring::_Tidy_deallocate((void **)(a2 + 104));
  v6 = a2 + 72;
  if ( *(_QWORD *)(a2 + 96) > 7uLL )
  {
    v6 = *(_QWORD *)(a2 + 72);
  }
  *(_QWORD *)(a2 + 48) = v6;
  AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>((const WCHAR **)(a2 + 48));
  std::wstring::_Tidy_deallocate((void **)(a2 + 72));
  return 0LL;
}
