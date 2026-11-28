/*
 * XREFs of ?HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ @ 0x180162878
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801592D4 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?LastLockWindowsVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180165E88 (-LastLockWindowsVersion@LockScreenHelper@Personalization@SystemSettings@@SA-AV-$basic_string@GU-.c)
 *     ?WindowsCurrentVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E6AC (-WindowsCurrentVersion@LockScreenHelper@Personalization@SystemSettings@@SA-AV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
bool SystemSettings::Personalization::LockScreenHelper::HasUserSeenLockScreenSinceLastOSSwap(void)
{
  const WCHAR *v0; // rax
  LPCWCH v1; // r8
  bool v2; // bl
  _BYTE v4[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v5[32]; // [rsp+50h] [rbp-38h] BYREF

  SystemSettings::Personalization::LockScreenHelper::WindowsCurrentVersion(v5);
  SystemSettings::Personalization::LockScreenHelper::LastLockWindowsVersion(v4);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v4);
  v0 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v5);
  v2 = CompareStringOrdinal(v0, -1, v1, -1, 1) == 2;
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return v2;
}
