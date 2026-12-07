/*
 * XREFs of _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch$47
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$_Integral_to_string@GK@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@K@Z
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch_47(
        __int64 a1,
        __int64 a2)
{
  DWORD LastError; // eax
  __int64 v4; // rax

  LastError = GetLastError();
  std::_Integral_to_string<unsigned short,unsigned long>(a2 + 104, LastError);
  v4 = std::wstring::wstring(a2 + 136, (__int64)L"Reboot failed with unknown exception. Error - ");
  std::operator+<unsigned short>(a2 + 72, v4, a2 + 104);
  std::wstring::_Tidy_deallocate(a2 + 136);
  std::wstring::_Tidy_deallocate(a2 + 104);
  *(_QWORD *)(a2 + 56) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2 + 72);
  AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>((const WCHAR **)(a2 + 56));
  std::wstring::_Tidy_deallocate(a2 + 72);
  return 0LL;
}
