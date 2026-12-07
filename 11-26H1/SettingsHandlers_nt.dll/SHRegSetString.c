/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 * Callers:
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 *     ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 *     ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z
 *     ?SetValue@AIWallpaper@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 */

__int64 __fastcall SHRegSetString(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, BYTE *a4)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
  {
    LOWORD(result) = 534;
    return (unsigned __int16)result | 0x80070000;
  }
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
