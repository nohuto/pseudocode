/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002C2C0
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180013990 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?_GetCurrentBrailleCodeIndex@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A3AE0 (-_GetCurrentBrailleCodeIndex@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@AEAAJPEAI@.c)
 *     ?_GetCurrentHighlightIndex@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A3C0C (-_GetCurrentHighlightIndex@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSetting.c)
 *     ?_GetCurrentIndex@CReadingAssistActivationMethodSetting@DataModel@SystemSettings@@AEAAIXZ @ 0x1800A3D38 (-_GetCurrentIndex@CReadingAssistActivationMethodSetting@DataModel@SystemSettings@@AEAAIXZ.c)
 *     ?_GetCurrentIndex@CReadingAssistFontSetting@DataModel@SystemSettings@@AEAAIXZ @ 0x1800A3E0C (-_GetCurrentIndex@CReadingAssistFontSetting@DataModel@SystemSettings@@AEAAIXZ.c)
 *     ?_GetCurrentIndex@CReadingAssistReadingKeySetting@DataModel@SystemSettings@@AEAAIXZ @ 0x1800A3EE0 (-_GetCurrentIndex@CReadingAssistReadingKeySetting@DataModel@SystemSettings@@AEAAIXZ.c)
 *     ?_GetCurrentIndex@CReadingAssistReadingScopeSetting@DataModel@SystemSettings@@AEAAIXZ @ 0x1800A3FB4 (-_GetCurrentIndex@CReadingAssistReadingScopeSetting@DataModel@SystemSettings@@AEAAIXZ.c)
 *     ?_GetCurrentIndex@CReadingAssistWaitTimeSetting@DataModel@SystemSettings@@AEAAIXZ @ 0x1800A4130 (-_GetCurrentIndex@CReadingAssistWaitTimeSetting@DataModel@SystemSettings@@AEAAIXZ.c)
 *     ?_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A4204 (-_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?_GetCurrentModeIndex@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A4310 (-_GetCurrentModeIndex@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z.c)
 *     ?_GetCurrentStyleIndex@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A448C (-_GetCurrentStyleIndex@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?_GetCurrentVerbosityIndex@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A4564 (-_GetCurrentVerbosityIndex@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@AEA.c)
 *     ?_GetCurrentVerbosityIndex@CNarratorMathReadingVerbositySetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A4640 (-_GetCurrentVerbosityIndex@CNarratorMathReadingVerbositySetting@DataModel@SystemSettings@@AEAAJP.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801822E0 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801827A0 (-HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotificat.c)
 *     ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x180183090 (-UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ @ 0x1801BE978 (-IsInCTARegion@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801F35C4 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801F7DB4 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801F9D78 (-_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801FD3C0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

__int64 __fastcall SHRegAllocData(HKEY a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, void **a5)
{
  int v6; // esi
  LSTATUS v7; // eax
  int v8; // ebx
  LSTATUS ValueW; // eax
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-148h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-140h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-138h] BYREF

  hkey = a1;
  if ( a2 && *a2 )
  {
    v6 = 1;
    v7 = RegOpenKeyExW(a1, a2, 0, 1u, &hkey);
    a1 = hkey;
    v8 = v7;
  }
  else
  {
    v8 = 0;
    v6 = 0;
  }
  if ( v8 )
    goto LABEL_18;
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, 2u, 0LL, Src, &pcbData);
  v8 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v8 )
      {
        if ( RegGetValueW(hkey, 0LL, a3, 2u, 0LL, pvData, &pcbData) )
        {
          v8 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v8 = 0;
        }
      }
      else
      {
        memcpy_0(pvData, Src, pcbData);
      }
    }
    else
    {
      v8 = 14;
    }
  }
  if ( v6 )
    RegCloseKey(hkey);
  if ( v8 )
LABEL_18:
    *a5 = 0LL;
  if ( v8 > 0 )
    return (unsigned __int16)v8 | 0x80070000;
  else
    return (unsigned int)v8;
}
