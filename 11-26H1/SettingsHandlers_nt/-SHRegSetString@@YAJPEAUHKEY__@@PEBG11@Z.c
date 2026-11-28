/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18004FCD4
 * Callers:
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180123AB4 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?SetValue@AIWallpaper@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180124260 (-SetValue@AIWallpaper@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ @ 0x18017DA80 (-EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ.c)
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ @ 0x18017DC6C (-EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJ.c)
 *     ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x1801823B0 (-HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA.c)
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180184CA0 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?SetValue@TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180185150 (-SetValue@TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ @ 0x1801976C0 (-SaveToRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18019B5D4 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18019DE78 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801A036C (-_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPE.c)
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A5F04 (-SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV-$basic_string@GU-$ch.c)
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x1801A610C (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 *     ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z @ 0x1801A6AC8 (-SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z.c)
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x1801A6C80 (-SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801A94C4 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180051154 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

int __fastcall SHRegSetString(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int64 v4; // rax
  int result; // eax
  struct _SECURITY_ATTRIBUTES *v6; // [rsp+30h] [rbp-18h]

  v4 = -1LL;
  do
    ++v4;
  while ( a4[v4] );
  if ( v4 >= 0x7FFFFFFF )
  {
    LOWORD(result) = 534;
    return (unsigned __int16)result | 0x80070000;
  }
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 1u, a4, 2 * v4 + 2, v6);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
