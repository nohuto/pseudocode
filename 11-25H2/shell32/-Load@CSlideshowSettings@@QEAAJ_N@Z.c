/*
 * XREFs of ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800B2CF0
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1801B8D10 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180231C58 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18051169C (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598480 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180598630 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598950 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598BB0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180599040 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18059974C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800B281C (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 *     SHRegGetUSDWORDW @ 0x1800B2EF4 (SHRegGetUSDWORDW.c)
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x1800B2FE8 (-SetInterval@CSlideshowSettings@@QEAAJK@Z.c)
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z @ 0x1800B3B78 (-s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801011F0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1801B8680 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x18059AA10 (-SetShuffle@CSlideshowSettings@@QEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSlideshowSettings::Load(CSlideshowSettings *this, char a2)
{
  int v4; // r8d
  struct ICachedPrivateProfile *v5; // rdi
  LSTATUS ValueW; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  bool v9; // sf
  unsigned int USDWORDW; // eax
  int v11; // eax
  HKEY v12; // rcx
  unsigned int pvData; // [rsp+40h] [rbp-30h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-28h] BYREF
  struct ICachedPrivateProfile *v16; // [rsp+50h] [rbp-20h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-18h] BYREF

  *((_DWORD *)this + 6) = 0;
  hkey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hkey) )
  {
    if ( a2 )
    {
      v16 = 0LL;
      if ( (int)s_GetProfile(0, (LPVOID *)&v16) >= 0 )
      {
        v5 = v16;
        *(_QWORD *)pcbData = 0LL;
        if ( (int)CFileSource::s_LoadFromProfile(v16, (struct CFileSource **)pcbData, v4) >= 0 )
        {
          CSlideshowSettings::SetFileSource(this, *(struct CFileSource **)pcbData);
          CFileSource::Release(*(CFileSource **)pcbData);
        }
        else
        {
          CSlideshowSettings::SetFileSource(this, 0LL);
        }
        (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    pvData = 0;
    pcbData[0] = 4;
    ValueW = RegGetValueW(hkey, 0LL, L"Interval", 0x10u, 0LL, &pvData, pcbData);
    v7 = ValueW < 0;
    if ( ValueW > 0 )
      v7 = 1;
    if ( !v7 )
      CSlideshowSettings::SetInterval(this, pvData);
    pcbData[0] = 4;
    v8 = RegGetValueW(hkey, 0LL, L"Shuffle", 0x10u, 0LL, &pvData, pcbData);
    v9 = v8 < 0;
    if ( v8 > 0 )
      v9 = 1;
    if ( !v9 )
      CSlideshowSettings::SetShuffle(this, pvData != 0);
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
    *((_DWORD *)this + 2) = USDWORDW;
    if ( USDWORDW )
    {
      if ( USDWORDW < 0xFA )
        USDWORDW = 250;
      *((_DWORD *)this + 2) = USDWORDW;
    }
    v11 = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Flags");
    v12 = hkey;
    *((_DWORD *)this + 8) = v11;
    RegCloseKey(v12);
  }
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
