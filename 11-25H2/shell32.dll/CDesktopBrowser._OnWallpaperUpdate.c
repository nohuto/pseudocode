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
 *     ?QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(HWND *this, WPARAM wParam, unsigned int *a3)
{
  unsigned int v3; // edi
  HWND *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  HWND v14; // rcx
  CDesktopBrowser *v15; // rcx
  int v16; // eax
  CDesktopBrowser *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int active; // eax
  HWND v25; // rcx
  unsigned int v26; // r14d
  unsigned int v27; // r14d
  unsigned int v29; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0;
  v5 = this;
  if ( wParam > 7 )
  {
    if ( wParam == 8 )
    {
      if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      {
        active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v23 + 432) + 48LL));
        v25 = v5[54];
        v29 = 0;
        v26 = active;
        if ( (int)CDesktopWallpaper::GetPosition(
                    (CDesktopWallpaper *)(v25 + 8),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v29) >= 0
          && ((v29 - 1) & 0xFFFFFFFB) == 0
          || v26 <= 1
          || (v27 = v26 + 1, v27 <= 1) )
        {
          v27 = 1;
        }
        *a3 = v27;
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
              v16 = *((_DWORD *)this + 204);
              *((_BYTE *)this + 252) = 1;
              if ( a3 )
              {
                *((_DWORD *)this + 204) = v16 + 1;
                CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1LL, 0LL);
              }
              else if ( v16 )
              {
                *((_DWORD *)this + 204) = v16 - 1;
              }
              if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)v5) )
              {
                CDesktopBrowser::_UpdateWallpaperWindow(v17);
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
              v14 = this[54];
              v30.Ptr = 0LL;
              if ( CDesktopWallpaper::QueryInterface(
                     (CDesktopWallpaper *)(v14 + 4),
                     &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc,
                     (void **)&v30) >= 0 )
              {
                v29 = 0;
                (*(void (__fastcall **)(ULONGLONG, unsigned int *))(*(_QWORD *)v30.Ptr + 168LL))(v30.Ptr, &v29);
                (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v30.Ptr + 16LL))(v30.Ptr);
                CDesktopBrowser::_SetDWMAndImmersiveColor(v15, v29);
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
      {
        return v3;
      }
      v20 = *(_QWORD *)(v18 + 432);
      v21 = 0LL;
      if ( v19 == 10 )
      {
        v21 = (__int64)a3;
      }
      v7 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v20 + 48), v21);
      goto LABEL_11;
    }
    v3 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    {
      return v3;
    }
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v22 + 432) + 48LL),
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
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &CDesktopBrowser_WallpaperAnimation_Cleanup_Start,
          0LL,
          1u,
          &v30);
      }
      v11 = *((_DWORD *)v5 + 198);
      if ( v11 )
      {
        *((_DWORD *)v5 + 198) = v11 - 1;
      }
      CDesktopBrowser::_UpdateWallpaperWindow((CDesktopBrowser *)v5);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v12, &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop, v13, 1u, &v30);
      }
      return v3;
    case 2uLL:
      ++*((_DWORD *)this + 62);
      return v3;
    case 3uLL:
      v10 = *((_DWORD *)this + 62);
      if ( v10 )
      {
        *((_DWORD *)this + 62) = --v10;
      }
      if ( *((_BYTE *)this + 294) && !v10 && this[97] )
      {
        v3 = CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this, (unsigned int)a3);
      }
      if ( !*((_DWORD *)v5 + 62) )
      {
        CDesktopBrowser::_RepaintBlurredWallpaper((CDesktopBrowser *)v5);
      }
      return v3;
    case 4uLL:
      return (unsigned __int8)CDesktopBrowser::_AnimatingWallpaper((CDesktopBrowser *)this) ^ 1u;
    case 5uLL:
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      {
        return v3;
      }
      return (unsigned int)CWallpaperRenderer::GetLatestImage(
                             (CWallpaperRenderer *)(*(_QWORD *)(v8 + 432) + 48LL),
                             (unsigned __int16 *)a3);
  }
  v3 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
  {
    return v3;
  }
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
