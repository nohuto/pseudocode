/*
 * XREFs of ?WindowsCurrentVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801C9154
 * Callers:
 *     ?HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ @ 0x1801BBB9C (-HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ.c)
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z @ 0x1801FF540 (-EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings.c)
 *     ?WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ @ 0x180200278 (-WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

_QWORD *__fastcall SystemSettings::Personalization::LockScreenHelper::WindowsCurrentVersion(_QWORD *a1)
{
  LSTATUS ValueW; // eax
  WCHAR *v3; // rdx
  DWORD pcbData[4]; // [rsp+40h] [rbp-228h] BYREF
  _BYTE pvData[512]; // [rsp+50h] [rbp-218h] BYREF

  pcbData[1] = HIDWORD(a1);
  pcbData[0] = 512;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildLab",
             2u,
             0LL,
             pvData,
             pcbData);
  v3 = (WCHAR *)pvData;
  if ( ValueW )
    v3 = (WCHAR *)&LocaleName;
  std::wstring::wstring(a1, v3);
  return a1;
}
