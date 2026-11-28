/*
 * XREFs of ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801FC098
 * Callers:
 *     ?HandleNotification@ColorSetting_AccentColorMode@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180189220 (-HandleNotification@ColorSetting_AccentColorMode@Personalization@SystemSettings@@EEAAXW4ColorNot.c)
 *     ?SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18018A620 (-SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801FAF44 (-MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x1801FB260 (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled(HKEY a1)
{
  char v1; // bl
  unsigned int v2; // edi
  SystemSettings::Personalization::ColorSingleton *v3; // rcx

  v1 = (char)a1;
  v2 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
         a1,
         L"Control Panel\\Desktop",
         (const WCHAR *)L"AutoColorization",
         (char)a1);
  SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(v3);
  if ( v1 )
    UpdateWallpaperTransition(14LL, 0xFFFFFFFFLL);
  return v2;
}
