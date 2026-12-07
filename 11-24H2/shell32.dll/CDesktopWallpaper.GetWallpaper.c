/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, char *a2, char **a3)
{
  int v3; // ebx
  int Wallpaper; // edi
  __int64 v8; // rdi
  bool v9; // r12
  struct _DPA *v10; // rcx
  const WCHAR *Ptr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int EntryForMonitor; // eax
  int *v15; // rbp
  BOOL v16; // eax
  int v17; // ebp
  int v18; // ebp
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // al
  int Monitor; // edi
  __int64 v23; // rax
  int v24; // eax
  CWallpaperRenderer *v25; // rsi
  char v26; // bp
  int ImageForMonitor; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  bool v32; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v33[264]; // [rsp+30h] [rbp-258h] BYREF

  v3 = 0;
  Wallpaper = -2147467261;
  if ( !a3 )
  {
    return (unsigned int)Wallpaper;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    CDesktopWallpaper::_EnsureImagesInitialized((__int64)this - 32, 3);
  }
  v8 = *((_QWORD *)this + 78);
  v9 = 0;
  v32 = 0;
  if ( v8 && (*(_BYTE *)v8 & 1) != 0 )
  {
    if ( (*(_BYTE *)v8 & 4) != 0 && ((*(_DWORD *)(v8 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v10 = *(struct _DPA **)(v8 + 16);
      if ( v10 )
      {
        v3 = *(_DWORD *)v10;
      }
      Ptr = (const WCHAR *)DPA_GetPtr(v10, v3 - 1);
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v13, v12, Ptr, a3);
    }
    EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)v8, (char *)&pszStart);
    v15 = *(int **)(v8 + 16);
    v16 = EntryForMonitor >= 0;
    if ( v15 )
    {
      v17 = *v15;
    }
    else
    {
      v17 = 0;
    }
    v18 = v17 - v16;
    Wallpaper = CModifiedState::GetWallpaper(*((HDPA **)this + 78), a2, a3, &v32);
    v9 = v18 > 0;
    if ( Wallpaper < 0 || a2 || v18 <= 0 )
    {
      v21 = v32;
    }
    else
    {
      Wallpaper = _AllocString<CTCoAllocPolicy>(v20, v19, &pszStart, a3);
      v21 = 1;
      if ( Wallpaper < 0 )
      {
        return (unsigned int)Wallpaper;
      }
      Wallpaper = 1;
    }
    if ( v21 )
    {
      return (unsigned int)Wallpaper;
    }
  }
  *a3 = 0LL;
  Monitor = -1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    CDesktopWallpaper::_EnsureImagesInitialized((__int64)this - 32, 0);
  }
  v23 = *((_QWORD *)this + 78);
  if ( v23 && (*(_BYTE *)v23 & 4) != 0 )
  {
    v24 = *(_DWORD *)(v23 + 36);
  }
  else
  {
    v24 = *((_DWORD *)this + 10);
  }
  if ( ((v24 - 1) & 0xFFFFFFFB) != 0 )
  {
    v26 = 0;
    if ( a2 )
    {
      Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
    }
    v25 = (CDesktopWallpaper *)((char *)this + 16);
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor(v25, Monitor, (char *)v33);
  }
  else
  {
    v25 = (CDesktopWallpaper *)((char *)this + 16);
    v26 = 1;
    ImageForMonitor = CWallpaperRenderer::GetLatestImage(v25, v33);
  }
  Wallpaper = ImageForMonitor;
  if ( ImageForMonitor >= 0 )
  {
    if ( !a2 && (!v26 && CWallpaperRenderer::HasStaticMultimonAssignments(v25) || v9) )
    {
      if ( IsDesktopSpotlightEnabled(v29) )
      {
        Wallpaper = 0;
      }
      else
      {
        v33[0] = 0;
        Wallpaper = 1;
      }
    }
    v30 = _AllocString<CTCoAllocPolicy>(v29, v28, v33, a3);
    if ( v30 < 0 )
    {
      return (unsigned int)v30;
    }
  }
  return (unsigned int)Wallpaper;
}
