/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(CDesktopBrowser *this, WPARAM wParam, unsigned int *pvParam)
{
  CDesktopBrowser *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  CDesktopBrowser *v14; // rcx
  int v15; // eax
  CDesktopBrowser *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int active; // r14d
  unsigned int v24; // r14d
  unsigned int v26; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+38h] [rbp-18h] BYREF

  v4 = this;
  v5 = 0;
  if ( wParam > 7 )
  {
    if ( wParam == 8 )
    {
      if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
      {
        active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v22 + 432) + 48LL));
        v26 = 0;
        if ( (int)CDesktopWallpaper::GetPosition(
                    (CDesktopWallpaper *)(*((_QWORD *)v4 + 54) + 32LL),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v26) >= 0
          && ((v26 - 1) & 0xFFFFFFFB) == 0
          || active <= 1
          || (v24 = active + 1, v24 <= 1) )
        {
          v24 = 1;
        }
        *pvParam = v24;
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
              v15 = *((_DWORD *)this + 197);
              if ( pvParam )
              {
                *((_DWORD *)this + 197) = v15 + 1;
                CDesktopBrowser::_OnShowDesktopVisuals(this, 1LL, 0LL);
              }
              else if ( v15 )
              {
                *((_DWORD *)this + 197) = v15 - 1;
              }
              if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(v4) )
              {
                CDesktopBrowser::_UpdateWallpaperWindow(v16);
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
              ppv.Ptr = 0LL;
              if ( QISearch(
                     *((void **)this + 54),
                     &stru_18060E0D0,
                     &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc,
                     (void **)&ppv) >= 0 )
              {
                v26 = 0;
                (*(void (__fastcall **)(ULONGLONG, unsigned int *))(*(_QWORD *)ppv.Ptr + 168LL))(ppv.Ptr, &v26);
                (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppv.Ptr + 16LL))(ppv.Ptr);
                CDesktopBrowser::_SetDWMAndImmersiveColor(v14, v26);
              }
            }
            CDesktopBrowser::_EnsureAutoColorization(v4);
            break;
          default:
            return (unsigned int)-2147024809;
        }
        return v5;
      }
      v5 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
      {
        return v5;
      }
      v19 = *(_QWORD *)(v17 + 432);
      v20 = 0LL;
      if ( v18 == 10 )
      {
        v20 = (__int64)pvParam;
      }
      v7 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v19 + 48), v20);
      goto LABEL_11;
    }
    v5 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
    {
      return v5;
    }
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v21 + 432) + 48LL),
                           (__int64)pvParam);
  }
  switch ( wParam )
  {
    case 7uLL:
LABEL_13:
      CDesktopBrowser::_OnSystemParametersChanged(this, 0x1Au, 20LL, 0LL);
      return v5;
    case 0uLL:
      ++*((_DWORD *)this + 191);
      return (unsigned int)CDesktopBrowser::_UpdateWallpaperWindow(this);
    case 1uLL:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &CDesktopBrowser_WallpaperAnimation_Cleanup_Start,
          0LL,
          1u,
          &ppv);
      }
      v11 = *((_DWORD *)v4 + 191);
      if ( v11 )
      {
        *((_DWORD *)v4 + 191) = v11 - 1;
      }
      CDesktopBrowser::_UpdateWallpaperWindow(v4);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v12, &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop, v13, 1u, &ppv);
      }
      return v5;
    case 2uLL:
      ++*((_DWORD *)this + 62);
      return v5;
    case 3uLL:
      v10 = *((_DWORD *)this + 62);
      if ( v10 )
      {
        *((_DWORD *)this + 62) = --v10;
      }
      if ( *((_BYTE *)this + 294) && !v10 && *((_QWORD *)this + 94) )
      {
        v5 = CDesktopBrowser::_CreateAndFadeWallpaper(this, (unsigned int)pvParam);
      }
      if ( !*((_DWORD *)v4 + 62) )
      {
        CDesktopBrowser::_RepaintBlurredWallpaper(v4);
      }
      return v5;
    case 4uLL:
      return (unsigned __int8)CDesktopBrowser::_AnimatingWallpaper(this) ^ 1u;
    case 5uLL:
      v5 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
      {
        return v5;
      }
      return (unsigned int)CWallpaperRenderer::GetLatestImage(
                             (CWallpaperRenderer *)(*(_QWORD *)(v8 + 432) + 48LL),
                             (unsigned __int16 *)pvParam);
  }
  v5 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
  {
    return v5;
  }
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
