/*
 * XREFs of ParseWallpaperFilenameForAppcompat @ 0x18016E558
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x18016DDB0 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ @ 0x1804F2AB8 (--R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1804F8DE0 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x1804FA210 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804FFC90 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x18020034C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_18020034C.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18022E314 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     PathCchAppend_0 @ 0x180237FBA (PathCchAppend_0.c)
 *     SHExpandEnvironmentStringsW_0 @ 0x180239263 (SHExpandEnvironmentStringsW_0.c)
 *     PathFileExistsW_0 @ 0x1802392FA (PathFileExistsW_0.c)
 *     SHGetVirtualizedFolderPath @ 0x1805383D4 (SHGetVirtualizedFolderPath.c)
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
