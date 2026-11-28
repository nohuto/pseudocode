/*
 * XREFs of ?HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ @ 0x1801BBB9C
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801B10F8 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?LastLockWindowsVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801BF6E8 (-LastLockWindowsVersion@LockScreenHelper@Personalization@SystemSettings@@SA-AV-$basic_string@GU-.c)
 *     ?WindowsCurrentVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801C9154 (-WindowsCurrentVersion@LockScreenHelper@Personalization@SystemSettings@@SA-AV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
bool SystemSettings::Personalization::LockScreenHelper::HasUserSeenLockScreenSinceLastOSSwap(void)
{
  const WCHAR *v0; // r8
  const WCHAR *v1; // rcx
  bool v2; // bl
  LPCWCH lpString2[4]; // [rsp+30h] [rbp-58h] BYREF
  LPCWCH lpString1[4]; // [rsp+50h] [rbp-38h] BYREF

  SystemSettings::Personalization::LockScreenHelper::WindowsCurrentVersion(lpString1);
  SystemSettings::Personalization::LockScreenHelper::LastLockWindowsVersion(lpString2);
  v0 = (const WCHAR *)lpString2;
  if ( lpString2[3] > (LPCWCH)7 )
    v0 = lpString2[0];
  v1 = (const WCHAR *)lpString1;
  if ( lpString1[3] > (LPCWCH)7 )
    v1 = lpString1[0];
  v2 = CompareStringOrdinal(v1, -1, v0, -1, 1) == 2;
  std::wstring::_Tidy_deallocate((void **)lpString2);
  std::wstring::_Tidy_deallocate((void **)lpString1);
  return v2;
}
