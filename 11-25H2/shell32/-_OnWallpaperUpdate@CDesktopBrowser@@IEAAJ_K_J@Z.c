/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1801E7B88
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800CDFE4 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x18013DB60 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801478A0 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180147FE0 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801B1804 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801D0270 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8940 (-QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x180216AE0 (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18021D290 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18022B250 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1804CCB50 (-_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804CCD5C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1804CE420 (-_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804CE460 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1804CEB7C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180501E60 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(HWND *this, WPARAM wParam, unsigned int *a3)
{
  unsigned int v3; // edi
  HWND *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // r8d
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  HWND v15; // rcx
  CDesktopBrowser *v16; // rcx
  int v17; // eax
  CDesktopBrowser *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int active; // eax
  HWND v26; // rcx
  unsigned int v27; // r14d
  unsigned int v28; // r14d
  unsigned int v30; // [rsp+30h] [rbp-20h] BYREF
  void *v31[2]; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0;
  v5 = this;
  if ( wParam > 7 )
  {
    if ( wParam == 8 )
    {
      if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      {
        active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v24 + 432) + 48LL));
        v26 = v5[54];
        v30 = 0;
        v27 = active;
        if ( (int)CDesktopWallpaper::GetPosition(
                    (CDesktopWallpaper *)(v26 + 8),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v30) >= 0
          && ((v30 - 1) & 0xFFFFFFFB) == 0
          || v27 <= 1
          || (v28 = v27 + 1, v28 <= 1) )
        {
          v28 = 1;
        }
        *a3 = v28;
      }
      else
      {
        *a3 = 1;
      }
      return v3;
    }
    if ( wParam != 9 )
    {
      if ( wParam != 10 && wParam != 11 )
      {
        switch ( wParam )
        {
          case 0xCuLL:
            if ( a3 )
            {
              CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u);
              CoTaskMemFree(a3);
            }
            break;
          case 0xDuLL:
            if ( *((_BYTE *)this + 252) )
            {
              PostMessageW(this[18], 0x52Cu, wParam, (LPARAM)a3);
            }
            else
            {
              v17 = *((_DWORD *)this + 204);
              *((_BYTE *)this + 252) = 1;
              if ( a3 )
              {
                *((_DWORD *)this + 204) = v17 + 1;
                CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1uLL, 0LL);
              }
              else if ( v17 )
              {
                *((_DWORD *)this + 204) = v17 - 1;
              }
              if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)v5) )
              {
                CDesktopBrowser::_UpdateWallpaperWindow(v18);
                *((_BYTE *)v5[54] + 101) = a3 != 0LL;
              }
              else
              {
                v3 = -2147467259;
              }
              *((_BYTE *)v5 + 252) = 0;
            }
            break;
          case 0xEuLL:
            if ( a3 == (unsigned int *)0xFFFFFFFFLL )
            {
              v15 = this[54];
              v31[0] = 0LL;
              if ( (int)CDesktopWallpaper::QueryInterface(
                          (CDesktopWallpaper *)(v15 + 4),
                          &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc,
                          v31) >= 0 )
              {
                v30 = 0;
                (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v31[0] + 168LL))(v31[0], &v30);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v31[0] + 16LL))(v31[0]);
                CDesktopBrowser::_SetDWMAndImmersiveColor(v16, v30);
              }
            }
            CDesktopBrowser::_EnsureAutoColorization((CDesktopBrowser *)v5);
            break;
          default:
            return (unsigned int)-2147024809;
        }
        return v3;
      }
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      v21 = *(_QWORD *)(v19 + 432);
      v22 = 0LL;
      if ( v20 == 10 )
        v22 = (__int64)a3;
      v7 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v21 + 48), v22);
      goto LABEL_11;
    }
    v3 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      return v3;
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v23 + 432) + 48LL),
                           (__int64)a3);
  }
  switch ( wParam )
  {
    case 7uLL:
LABEL_13:
      CDesktopBrowser::_OnSystemParametersChanged((CDesktopBrowser *)this, 0x1Au, 0x14uLL, 0LL);
      return v3;
    case 0uLL:
      ++*((_DWORD *)this + 198);
      return (unsigned int)CDesktopBrowser::_UpdateWallpaperWindow((CDesktopBrowser *)this);
    case 1uLL:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &CDesktopBrowser_WallpaperAnimation_Cleanup_Start,
          0LL,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v31);
      v12 = *((_DWORD *)v5 + 198);
      if ( v12 )
        *((_DWORD *)v5 + 198) = v12 - 1;
      CDesktopBrowser::_UpdateWallpaperWindow((CDesktopBrowser *)v5);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v13,
          &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop,
          v14,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v31);
      return v3;
    case 2uLL:
      ++*((_DWORD *)this + 62);
      return v3;
    case 3uLL:
      v11 = *((_DWORD *)this + 62);
      if ( v11 )
        *((_DWORD *)this + 62) = --v11;
      if ( *((_BYTE *)this + 294) && !v11 && this[97] )
        v3 = CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this, (unsigned int)a3);
      if ( !*((_DWORD *)v5 + 62) )
        CDesktopBrowser::_RepaintBlurredWallpaper((CDesktopBrowser *)v5);
      return v3;
    case 4uLL:
      return !CDesktopBrowser::_AnimatingWallpaper((CDesktopBrowser *)this);
    case 5uLL:
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      return (unsigned int)CWallpaperRenderer::GetLatestImage(
                             (CWallpaperRenderer *)(*(_QWORD *)(v8 + 432) + 48LL),
                             (unsigned __int16 *)a3,
                             v9);
  }
  v3 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    return v3;
  v7 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v6 + 432) + 48LL), (__int64)a3);
LABEL_11:
  v3 = v7;
  if ( v7 >= 0 )
  {
    this = v5;
    goto LABEL_13;
  }
  return v3;
}
