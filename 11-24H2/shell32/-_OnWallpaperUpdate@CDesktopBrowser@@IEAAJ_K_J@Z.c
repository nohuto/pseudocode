/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180146160
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180137030 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180137770 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x180146588 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801B7644 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1801C591C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801D5EF0 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1802197E0 (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180220030 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x180226D64 (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18022E810 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1804C1130 (-_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804C133C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1804C2A34 (-_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804C2A74 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804F4570 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(CDesktopBrowser *this, WPARAM wParam, unsigned int *pvParam)
{
  CDesktopBrowser *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // r8d
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  CDesktopBrowser *v15; // rcx
  int v16; // eax
  CDesktopBrowser *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int active; // r14d
  unsigned int v25; // r14d
  unsigned int v27; // [rsp+30h] [rbp-20h] BYREF
  void *ppv[2]; // [rsp+38h] [rbp-18h] BYREF

  v4 = this;
  v5 = 0;
  if ( wParam > 7 )
  {
    if ( wParam == 8 )
    {
      if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
      {
        active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v23 + 432) + 48LL));
        v27 = 0;
        if ( (int)CDesktopWallpaper::GetPosition(
                    (CDesktopWallpaper *)(*((_QWORD *)v4 + 54) + 32LL),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v27) >= 0
          && ((v27 - 1) & 0xFFFFFFFB) == 0
          || active <= 1
          || (v25 = active + 1, v25 <= 1) )
        {
          v25 = 1;
        }
        *pvParam = v25;
      }
      else
      {
        *pvParam = 1;
      }
      return v5;
    }
    if ( wParam != 9 )
    {
      if ( wParam != 10 && wParam != 11 )
      {
        switch ( wParam )
        {
          case 0xCuLL:
            if ( pvParam )
            {
              CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 1u);
              CoTaskMemFree(pvParam);
            }
            break;
          case 0xDuLL:
            if ( *((_BYTE *)this + 252) )
            {
              PostMessageW(*((HWND *)this + 18), 0x52Cu, wParam, (LPARAM)pvParam);
            }
            else
            {
              *((_BYTE *)this + 252) = 1;
              v16 = *((_DWORD *)this + 197);
              if ( pvParam )
              {
                *((_DWORD *)this + 197) = v16 + 1;
                CDesktopBrowser::_OnShowDesktopVisuals(this, 1uLL, 0LL);
              }
              else if ( v16 )
              {
                *((_DWORD *)this + 197) = v16 - 1;
              }
              if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(v4) )
              {
                CDesktopBrowser::_UpdateWallpaperWindow(v17);
                *(_BYTE *)(*((_QWORD *)v4 + 54) + 101LL) = pvParam != 0LL;
              }
              else
              {
                v5 = -2147467259;
              }
              *((_BYTE *)v4 + 252) = 0;
            }
            break;
          case 0xEuLL:
            if ( pvParam == (unsigned int *)0xFFFFFFFFLL )
            {
              ppv[0] = 0LL;
              if ( QISearch(*((void **)this + 54), &stru_18060E0D0, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, ppv) >= 0 )
              {
                v27 = 0;
                (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv[0] + 168LL))(ppv[0], &v27);
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
                CDesktopBrowser::_SetDWMAndImmersiveColor(v15, v27);
              }
            }
            CDesktopBrowser::_EnsureAutoColorization(v4, wParam);
            break;
          default:
            return (unsigned int)-2147024809;
        }
        return v5;
      }
      v5 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
        return v5;
      v20 = *(_QWORD *)(v18 + 432);
      v21 = 0LL;
      if ( v19 == 10 )
        v21 = (__int64)pvParam;
      v7 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v20 + 48), v21);
      goto LABEL_11;
    }
    v5 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
      return v5;
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v22 + 432) + 48LL),
                           (__int64)pvParam);
  }
  switch ( wParam )
  {
    case 7uLL:
LABEL_13:
      CDesktopBrowser::_OnSystemParametersChanged(this, 0x1Au, 0x14uLL, 0LL);
      return v5;
    case 0uLL:
      ++*((_DWORD *)this + 191);
      return (unsigned int)CDesktopBrowser::_UpdateWallpaperWindow(this);
    case 1uLL:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &CDesktopBrowser_WallpaperAnimation_Cleanup_Start,
          0LL,
          1u,
          (PEVENT_DATA_DESCRIPTOR)ppv);
      v12 = *((_DWORD *)v4 + 191);
      if ( v12 )
        *((_DWORD *)v4 + 191) = v12 - 1;
      CDesktopBrowser::_UpdateWallpaperWindow(v4);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v13,
          &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop,
          v14,
          1u,
          (PEVENT_DATA_DESCRIPTOR)ppv);
      return v5;
    case 2uLL:
      ++*((_DWORD *)this + 62);
      return v5;
    case 3uLL:
      v11 = *((_DWORD *)this + 62);
      if ( v11 )
        *((_DWORD *)this + 62) = --v11;
      if ( *((_BYTE *)this + 294) && !v11 && *((_QWORD *)this + 94) )
        v5 = CDesktopBrowser::_CreateAndFadeWallpaper(this, (unsigned int)pvParam);
      if ( !*((_DWORD *)v4 + 62) )
        CDesktopBrowser::_RepaintBlurredWallpaper(v4);
      return v5;
    case 4uLL:
      return !CDesktopBrowser::_AnimatingWallpaper(this);
    case 5uLL:
      v5 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
        return v5;
      return (unsigned int)CWallpaperRenderer::GetLatestImage(
                             (CWallpaperRenderer *)(*(_QWORD *)(v8 + 432) + 48LL),
                             (unsigned __int16 *)pvParam,
                             v9);
  }
  v5 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
    return v5;
  v7 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v6 + 432) + 48LL), (__int64)pvParam);
LABEL_11:
  v5 = v7;
  if ( v7 >= 0 )
  {
    this = v4;
    goto LABEL_13;
  }
  return v5;
}
