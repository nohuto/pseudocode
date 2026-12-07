/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 * Callers:
 *     ?_GetCurrentBrailleCodeIndex@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?_GetCurrentHighlightIndex@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?_GetCurrentIndex@CReadingAssistActivationMethodSetting@DataModel@SystemSettings@@AEAAIXZ
 *     ?_GetCurrentIndex@CReadingAssistFontSetting@DataModel@SystemSettings@@AEAAIXZ
 *     ?_GetCurrentIndex@CReadingAssistReadingKeySetting@DataModel@SystemSettings@@AEAAIXZ
 *     ?_GetCurrentIndex@CReadingAssistReadingScopeSetting@DataModel@SystemSettings@@AEAAIXZ
 *     ?_GetCurrentIndex@CReadingAssistWaitTimeSetting@DataModel@SystemSettings@@AEAAIXZ
 *     ?_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?_GetCurrentModeIndex@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?_GetCurrentStyleIndex@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?_GetCurrentVerbosityIndex@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?_GetCurrentVerbosityIndex@CNarratorMathReadingVerbositySetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z
 *     ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall SHRegAllocData(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        void **a5)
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
  {
    goto LABEL_18;
  }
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
  {
    RegCloseKey(hkey);
  }
  if ( v8 )
  {
LABEL_18:
    *a5 = 0LL;
  }
  if ( v8 > 0 )
  {
    return (unsigned __int16)v8 | 0x80070000;
  }
  else
  {
    return (unsigned int)v8;
  }
}
