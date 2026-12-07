/*
 * XREFs of ParseWallpaperFilenameForAppcompat
 * Callers:
 *     ??R_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     PathCchAppend_0
 *     PathFileExistsW_0
 *     SHExpandEnvironmentStringsW_0
 *     SHGetVirtualizedFolderPath
 */

__int64 __fastcall ParseWallpaperFilenameForAppcompat(LPCWSTR pszPath, unsigned __int16 *a2)
{
  int appended; // ebx
  const WCHAR *FileNameW; // rsi
  struct IUnknown *v6; // rdx
  struct _GUID v8; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPatha[264]; // [rsp+30h] [rbp-238h] BYREF

  appended = SHExpandEnvironmentStringsW_0((__int64)pszPath, (__int64)a2, 260LL);
  if ( appended < 0 )
  {
    goto LABEL_19;
  }
  FixSlashesAndColonW((__int64)a2);
  PathRemoveFileSpecW(a2);
  FileNameW = PathFindFileNameW(pszPath);
  appended = PathCchAppend_0(a2, 0x104uLL, FileNameW);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    v8.Data1 = -1;
    SHMapUrlToZoneEx(a2, v6, 1u, &v8);
    if ( appended < 0 )
    {
      goto LABEL_19;
    }
    if ( !v8.Data1 && !PathFileExistsW_0(a2) )
    {
      PathRemoveFileSpecW(a2);
      appended = SHGetVirtualizedFolderPath(a2, (char *)pszPatha);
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
          {
            return (unsigned int)appended;
          }
          goto LABEL_19;
        }
      }
      goto LABEL_19;
    }
  }
  else
  {
    if ( appended < 0 )
    {
      goto LABEL_19;
    }
    if ( !PathFileExistsW_0(a2) )
    {
      PathRemoveFileSpecW(a2);
      appended = SHGetVirtualizedFolderPath(a2, (char *)pszPatha);
      if ( appended >= 0 )
      {
        appended = PathCchAppend_0(pszPatha, 0x104uLL, FileNameW);
        if ( appended >= 0 )
        {
          if ( PathFileExistsW_0(pszPatha) )
          {
            goto LABEL_15;
          }
          appended = -2147024894;
        }
      }
LABEL_19:
      *a2 = 0;
    }
  }
  return (unsigned int)appended;
}
