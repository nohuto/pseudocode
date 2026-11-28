/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18004F9A4
 * Callers:
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18012B2D0 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18012B7C0 (-HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotificat.c)
 *     ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x18012C0D0 (-UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ @ 0x1801651A0 (-IsInCTARegion@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801990D0 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18019B5D4 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18019DE78 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18019FFCC (-_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A3860 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 */

__int64 __fastcall SHRegAllocData(HKEY a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, void **a5)
{
  int v6; // esi
  LSTATUS v7; // eax
  int v8; // ebx
  LSTATUS ValueW; // eax
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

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
  {
LABEL_18:
    *a5 = 0LL;
    if ( v8 > 0 )
      return (unsigned __int16)v8 | 0x80070000;
  }
  return (unsigned int)v8;
}
