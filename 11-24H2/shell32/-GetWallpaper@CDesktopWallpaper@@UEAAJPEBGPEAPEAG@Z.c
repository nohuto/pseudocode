/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1800E3700
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1800E2C70 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1800A8AF4 (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E27D8 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1800E4840 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1801CBD58 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1801CE0BC (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x18020034C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_18020034C.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1802197E0 (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804FD6EC (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x1805010A0 (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, const unsigned __int16 *a2, char **a3)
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
  unsigned int v23; // r8d
  __int64 v24; // rax
  int v25; // eax
  CWallpaperRenderer *v26; // rsi
  char v27; // bp
  int ImageForMonitor; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  bool v33; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v34[264]; // [rsp+30h] [rbp-258h] BYREF

  v3 = 0;
  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    CDesktopWallpaper::_EnsureImagesInitialized((char *)this - 32, 3LL);
  v8 = *((_QWORD *)this + 78);
  v9 = 0;
  v33 = 0;
  if ( v8 && (*(_BYTE *)v8 & 1) != 0 )
  {
    if ( (*(_BYTE *)v8 & 4) != 0 && ((*(_DWORD *)(v8 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v10 = *(struct _DPA **)(v8 + 16);
      if ( v10 )
        v3 = *(_DWORD *)v10;
      Ptr = (const WCHAR *)DPA_GetPtr(v10, v3 - 1);
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v13, v12, Ptr, a3);
    }
    EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)v8, &pszStart);
    v15 = *(int **)(v8 + 16);
    v16 = EntryForMonitor >= 0;
    if ( v15 )
      v17 = *v15;
    else
      v17 = 0;
    v18 = v17 - v16;
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 78), a2, (unsigned __int16 **)a3, &v33);
    v9 = v18 > 0;
    if ( Wallpaper < 0 || a2 || v18 <= 0 )
    {
      v21 = v33;
    }
    else
    {
      Wallpaper = _AllocString<CTCoAllocPolicy>(v20, v19, &pszStart, a3);
      v21 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v21 )
      return (unsigned int)Wallpaper;
  }
  *a3 = 0LL;
  Monitor = -1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    CDesktopWallpaper::_EnsureImagesInitialized((char *)this - 32, 0LL);
  v24 = *((_QWORD *)this + 78);
  if ( v24 && (*(_BYTE *)v24 & 4) != 0 )
    v25 = *(_DWORD *)(v24 + 36);
  else
    v25 = *((_DWORD *)this + 10);
  if ( ((v25 - 1) & 0xFFFFFFFB) != 0 )
  {
    v27 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
    v26 = (CDesktopWallpaper *)((char *)this + 16);
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor(v26, Monitor, v34);
  }
  else
  {
    v26 = (CDesktopWallpaper *)((char *)this + 16);
    v27 = 1;
    ImageForMonitor = CWallpaperRenderer::GetLatestImage(v26, v34, v23);
  }
  Wallpaper = ImageForMonitor;
  if ( ImageForMonitor >= 0 )
  {
    if ( !a2 && (!v27 && CWallpaperRenderer::HasStaticMultimonAssignments(v26) || v9) )
    {
      if ( IsDesktopSpotlightEnabled(v30) )
      {
        Wallpaper = 0;
      }
      else
      {
        v34[0] = 0;
        Wallpaper = 1;
      }
    }
    v31 = _AllocString<CTCoAllocPolicy>(v30, v29, v34, a3);
    if ( v31 < 0 )
      return (unsigned int)v31;
  }
  return (unsigned int)Wallpaper;
}
