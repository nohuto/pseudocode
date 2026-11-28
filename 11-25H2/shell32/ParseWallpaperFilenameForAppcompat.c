/*
 * XREFs of ParseWallpaperFilenameForAppcompat @ 0x1801663B4
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180165C0C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ??R_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ @ 0x18050038C (--R_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x180506258 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180507630 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050F220 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1801FF19C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_1801FF19C.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18022AD54 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     PathCchAppend_0 @ 0x1802348A6 (PathCchAppend_0.c)
 *     SHExpandEnvironmentStringsW_0 @ 0x180235B73 (SHExpandEnvironmentStringsW_0.c)
 *     PathFileExistsW_0 @ 0x180235C0A (PathFileExistsW_0.c)
 *     SHGetVirtualizedFolderPath @ 0x180548994 (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall ParseWallpaperFilenameForAppcompat(LPCWSTR pszPath, unsigned __int16 *a2)
{
  int appended; // ebx
  const WCHAR *FileNameW; // rsi
  struct IUnknown *v6; // rdx
  unsigned int v8[4]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPatha[264]; // [rsp+30h] [rbp-238h] BYREF

  appended = SHExpandEnvironmentStringsW_0(pszPath, a2, 260LL);
  if ( appended < 0 )
    goto LABEL_19;
  FixSlashesAndColonW(a2);
  PathRemoveFileSpecW(a2);
  FileNameW = PathFindFileNameW(pszPath);
  appended = PathCchAppend_0(a2, 0x104uLL, FileNameW);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    v8[0] = -1;
    SHMapUrlToZoneEx(a2, v6, 1u, v8);
    if ( appended < 0 )
      goto LABEL_19;
    if ( !v8[0] && !PathFileExistsW_0(a2) )
    {
      PathRemoveFileSpecW(a2);
      appended = SHGetVirtualizedFolderPath(a2, pszPatha);
      if ( appended >= 0 )
      {
        appended = PathCchAppend_0(pszPatha, 0x104uLL, FileNameW);
        if ( appended >= 0 )
        {
          if ( !PathFileExistsW_0(pszPatha) )
          {
            appended = -2147024894;
            goto LABEL_16;
          }
LABEL_15:
          appended = StringCchCopyW((char *)a2, 260LL, (char *)pszPatha);
LABEL_16:
          if ( appended >= 0 )
            return (unsigned int)appended;
          goto LABEL_19;
        }
      }
      goto LABEL_19;
    }
  }
  else
  {
    if ( appended < 0 )
      goto LABEL_19;
    if ( !PathFileExistsW_0(a2) )
    {
      PathRemoveFileSpecW(a2);
      appended = SHGetVirtualizedFolderPath(a2, pszPatha);
      if ( appended >= 0 )
      {
        appended = PathCchAppend_0(pszPatha, 0x104uLL, FileNameW);
        if ( appended >= 0 )
        {
          if ( PathFileExistsW_0(pszPatha) )
            goto LABEL_15;
          appended = -2147024894;
        }
      }
LABEL_19:
      *a2 = 0;
    }
  }
  return (unsigned int)appended;
}
