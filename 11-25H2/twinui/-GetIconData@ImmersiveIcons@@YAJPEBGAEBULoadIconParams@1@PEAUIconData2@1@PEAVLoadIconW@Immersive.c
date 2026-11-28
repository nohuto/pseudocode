/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037776C
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x180379968 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C34C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18009F9E8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??1?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A6260 (--1-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CC528 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1800D69FC (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x1800D8534 (ImmersiveIcons--GetPackageFullNameForAppsFolderItem.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801010F0 (--$GetAsUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180101CE8 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x180105CCC (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x180109978 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ??$As@UIResourceCandidate@@@?$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResourceCandidate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010B5D4 (--$As@UIResourceCandidate@@@-$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18010CD70 (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18010CE14 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180125760 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180137398 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801840C8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18032F7C0 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18032F820 (-HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x180331010 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x180334408 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY05$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY05$$CBG$$QEAJ@Z @ 0x180375DF4 (--$ImmersiveIcons_FileAccess@PEBGAEAY05$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$Q.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY06$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY06$$CBG$$QEAJ@Z @ 0x180375E88 (--$ImmersiveIcons_FileAccess@PEBGAEAY06$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$Q.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY08$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY08$$CBG$$QEAJ@Z @ 0x180375F1C (--$ImmersiveIcons_FileAccess@PEBGAEAY08$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$Q.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0M@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0M@$$CBG$$QEAJ@Z @ 0x180375FB0 (--$ImmersiveIcons_FileAccess@PEBGAEAY0M@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0N@$$CBG$$QEAJ@Z @ 0x180376044 (--$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$.c)
 *     ??$ImmersiveIcons_MrtResolution@PEBGPEBGAEAPEBGHJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG0AEAPEBG$$QEAH$$QEAJ@Z @ 0x180376234 (--$ImmersiveIcons_MrtResolution@PEBGPEBGAEAPEBGHJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA.c)
 *     ??$ImmersiveIcons_ResourceInit@PEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG@Z @ 0x18037630C (--$ImmersiveIcons_ResourceInit@PEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG@Z.c)
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x180376B50 (-CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x180377724 (-GetContrastForParams@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z.c)
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x180378874 (-InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@P.c)
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x180378A40 (-InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482738@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18037942C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(
        WCHAR *this,
        unsigned __int16 *a2,
        ULONG *a3,
        struct ImmersiveIcons::IconData2 *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int As; // eax
  __int64 v11; // rdx
  int v12; // eax
  LPCWSTR v13; // r15
  HSTRING v14; // rdx
  HSTRING v15; // rdx
  unsigned __int16 **v16; // r8
  int v17; // eax
  const unsigned __int16 *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  HRESULT v21; // eax
  int PackageFullNameForAppsFolderItem; // eax
  __int64 v23; // rdx
  LPVOID v24; // rbx
  __int64 (__fastcall *v25)(LPVOID, LPCWSTR, PCWSTR, _QWORD, LPCWSTR *); // rdi
  const unsigned __int16 *v26; // rdx
  __int64 v27; // r8
  const unsigned __int16 *v28; // rdx
  __int64 v29; // r8
  const unsigned __int16 *v30; // rdx
  __int64 v31; // r8
  HRESULT Instance; // eax
  int v33; // eax
  __int64 v34; // rdx
  HSTRING v35; // rbx
  __int64 (__fastcall *v36)(HSTRING, GUID *, _QWORD); // rdi
  int v37; // eax
  int v38; // r15d
  __int64 (__fastcall ***v39)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v40)(_QWORD, GUID *, __int64 *); // rdi
  int v41; // eax
  HSTRING v42; // rdx
  HSTRING v43; // rdx
  unsigned __int16 **v44; // r8
  int v45; // eax
  __int64 v46; // rdx
  HSTRING v47; // rbx
  __int64 (__fastcall *v48)(HSTRING, GUID *, struct ImmersiveIcons::LoadIconParams **); // rdi
  int v49; // eax
  struct ImmersiveIconsLoggingTelemetry::LoadIconW *v50; // r9
  int v51; // r12d
  int inited; // eax
  __int64 v53; // rdx
  __int64 v54; // rbx
  int (__fastcall *v55)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v56; // eax
  __int64 *v57; // rcx
  __int64 v58; // rbx
  __int64 (__fastcall *v59)(__int64, GUID *, __int64 *); // rdi
  __int64 v60; // rbx
  const WCHAR *v61; // rax
  bool v62; // zf
  __int64 v63; // rbx
  int (__fastcall *v64)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v65; // eax
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, GUID *, __int64 *); // rdi
  int v68; // r12d
  int ContrastForParams; // eax
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rbx
  __int64 (__fastcall *v73)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, const WCHAR **); // rdi
  int v74; // eax
  __int64 v75; // rbx
  __int64 (__fastcall *v76)(__int64, GUID *, __int64 *); // rdi
  int v77; // r12d
  __int64 v78; // rbx
  __int64 (__fastcall *v79)(__int64, GUID *, __int64 *); // rdi
  const wchar_t *v80; // r13
  __int64 v81; // rbx
  __int64 (__fastcall *v82)(__int64, GUID *, __int64 *); // rdi
  int v83; // eax
  __int64 v84; // rbx
  __int64 (__fastcall *v85)(__int64, LPCWSTR *); // rdi
  int v86; // eax
  __int64 v87; // rdx
  const unsigned __int16 *v88; // rdx
  ShellMRTHelper::Common *v89; // rbx
  HSTRING_HEADER *v90; // rax
  ShellMRTHelper::Common *v91; // rcx
  int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // r9
  const WCHAR *StringRawBuffer; // rax
  char *v96; // rax
  const unsigned __int16 *v97; // rdx
  __int64 v98; // r8
  HSTRING v99; // rcx
  const WCHAR **v100; // rbx
  __int64 v102; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v103; // [rsp+38h] [rbp-C8h] BYREF
  char v104; // [rsp+40h] [rbp-C0h]
  const WCHAR *v105; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v107; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v108)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  struct ImmersiveIcons::LoadIconParams *v109; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v110; // [rsp+70h] [rbp-90h] BYREF
  PCWSTR sourceString; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v112[2]; // [rsp+80h] [rbp-80h]
  __int64 v113; // [rsp+88h] [rbp-78h]
  LPCWSTR v114; // [rsp+90h] [rbp-70h] BYREF
  __int64 v115; // [rsp+98h] [rbp-68h]
  __int64 v116; // [rsp+A0h] [rbp-60h]
  LPCWSTR pszPath; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v118[2]; // [rsp+B0h] [rbp-50h]
  __int64 v119; // [rsp+B8h] [rbp-48h]
  HSTRING__ v120[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v121; // [rsp+D0h] [rbp-30h]
  int v122; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v123; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR *v124; // [rsp+F0h] [rbp-10h] BYREF
  __int64 (__fastcall ***v125)(_QWORD, GUID *, __int64 *); // [rsp+F8h] [rbp-8h] BYREF
  __int64 (__fastcall ***v126)(_QWORD, GUID *, __int64 *); // [rsp+100h] [rbp+0h] BYREF
  void *ppv; // [rsp+108h] [rbp+8h] BYREF
  const WCHAR *v128; // [rsp+110h] [rbp+10h] BYREF
  const WCHAR *v129; // [rsp+118h] [rbp+18h] BYREF
  __int64 v130; // [rsp+120h] [rbp+20h]
  __int64 v131; // [rsp+128h] [rbp+28h]
  __int64 v132; // [rsp+130h] [rbp+30h] BYREF
  __int64 v133; // [rsp+138h] [rbp+38h]
  __int64 v134; // [rsp+140h] [rbp+40h]
  const WCHAR *v135; // [rsp+148h] [rbp+48h] BYREF
  __int64 v136; // [rsp+150h] [rbp+50h]
  __int64 v137; // [rsp+158h] [rbp+58h]
  __int64 v138; // [rsp+160h] [rbp+60h] BYREF
  __int64 v139; // [rsp+168h] [rbp+68h]
  __int64 v140; // [rsp+170h] [rbp+70h]
  const wchar_t *v141; // [rsp+178h] [rbp+78h] BYREF
  const WCHAR *v142; // [rsp+180h] [rbp+80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+188h] [rbp+88h] BYREF
  HSTRING v144; // [rsp+1A0h] [rbp+A0h]
  HSTRING_HEADER v145; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v146[5]; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v147; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v8 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_156;
  }
  v102 = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v102);
  As = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         &v102,
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
         1u,
         (__int64)&unk_180457280,
         4u);
  v9 = As;
  if ( As < 0 )
  {
    v11 = 260LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)As);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(&v102);
    goto LABEL_156;
  }
  LODWORD(v121) = 4;
  *(_OWORD *)&v120[0].unused = PKEY_Tile_Background;
  As = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
         &v102,
         (__int128 *)&v120[0].unused,
         a3 + 3);
  v9 = As;
  if ( As < 0 )
  {
    v11 = 262LL;
    goto LABEL_5;
  }
  pszPath = 0LL;
  *(_QWORD *)v118 = 0LL;
  v119 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  *(_QWORD *)v118 = -1LL;
  v119 = -1LL;
  *(_OWORD *)&v120[0].unused = PKEY_Tile_SmallLogoPath;
  LODWORD(v121) = 2;
  v12 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
          &v102,
          (__int128 *)&v120[0].unused,
          (unsigned __int16 **)&pszPath);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v12);
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    goto LABEL_6;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
  v13 = pszPath;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, pszPath, v118[0]);
  v114 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  if ( a4 )
  {
    v110 = v13;
    ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_ResourceInit<unsigned short const *>((__int64)a4, &v110);
  }
  if ( ShellMRTHelper::Common::HasFileUriScheme((ShellMRTHelper::Common *)v144, v14) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v114);
    v115 = -1LL;
    v116 = -1LL;
    v17 = TileUtils::ConvertFileUriToFilePath(v13, (unsigned __int16 *)&v114, v16);
    v9 = v17;
    if ( v17 < 0 )
    {
      v19 = 290LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v17);
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v114);
      v144 = 0LL;
      goto LABEL_11;
    }
    if ( a4 )
    {
      LODWORD(string) = 0;
      v110 = LoggingUtil::CensorFilePath(v114, v18);
      ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[6],long>(
        (__int64)a4,
        &v110,
        v20,
        (int *)&string);
    }
  }
  else
  {
    if ( ShellMRTHelper::Common::HasMsAppDataUriScheme((ShellMRTHelper::Common *)v144, v15) )
    {
      v123 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v123);
      v21 = CoCreateInstance(
              &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
              0LL,
              1u,
              &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
              &v123);
      v9 = v21;
      if ( v21 >= 0 )
      {
        sourceString = 0LL;
        *(_QWORD *)v112 = 0LL;
        v113 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        *(_QWORD *)v112 = -1LL;
        v113 = -1LL;
        PackageFullNameForAppsFolderItem = ImmersiveIcons::GetPackageFullNameForAppsFolderItem(
                                             (CallerIdentity *)this,
                                             (__int64)&v102,
                                             &sourceString);
        v9 = PackageFullNameForAppsFolderItem;
        if ( PackageFullNameForAppsFolderItem >= 0 )
        {
          v24 = v123;
          v25 = *(__int64 (__fastcall **)(LPVOID, LPCWSTR, PCWSTR, _QWORD, LPCWSTR *))(*(_QWORD *)v123 + 48LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v114);
          v115 = -1LL;
          v116 = -1LL;
          PackageFullNameForAppsFolderItem = v25(v24, v13, sourceString, 0LL, &v114);
          v9 = PackageFullNameForAppsFolderItem;
          if ( PackageFullNameForAppsFolderItem >= 0 )
          {
            if ( a4 )
            {
              LODWORD(string) = 0;
              v110 = LoggingUtil::CensorFilePath(v114, v26);
              ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[12],long>(
                (__int64)a4,
                &v110,
                v27,
                (int *)&string);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v123);
            goto LABEL_38;
          }
          v23 = 305LL;
        }
        else
        {
          v23 = 303LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)PackageFullNameForAppsFolderItem);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12C,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v21);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v123);
      goto LABEL_18;
    }
    if ( !PathIsRelativeW(v13) )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v114,
              (__int64 *)&pszPath);
      v9 = v17;
      if ( v17 < 0 )
      {
        v19 = 316LL;
        goto LABEL_17;
      }
      if ( a4 )
      {
        LODWORD(string) = 0;
        v110 = LoggingUtil::CensorFilePath(v114, v28);
        ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[9],long>(
          (__int64)a4,
          &v110,
          v29,
          (int *)&string);
      }
    }
  }
LABEL_38:
  if ( !v114 || !*v114 )
  {
    v103 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v103);
    Instance = CoCreateInstance(
                 &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                 0LL,
                 1u,
                 &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                 (LPVOID *)&v103);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14A,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)Instance);
LABEL_47:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v103);
      goto LABEL_18;
    }
    sourceString = 0LL;
    *(_QWORD *)v112 = 0LL;
    v113 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    *(_QWORD *)v112 = -1LL;
    v113 = -1LL;
    v33 = ImmersiveIcons::GetPackageFullNameForAppsFolderItem((CallerIdentity *)this, (__int64)&v102, &sourceString);
    v9 = v33;
    if ( v33 < 0 )
    {
      v34 = 333LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v33);
LABEL_51:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      goto LABEL_47;
    }
    v33 = (*(__int64 (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v103 + 40LL))(v103, sourceString);
    v9 = v33;
    if ( v33 < 0 )
    {
      v34 = 335LL;
      goto LABEL_50;
    }
    v35 = v103;
    v108 = 0LL;
    v36 = *(__int64 (__fastcall **)(HSTRING, GUID *, _QWORD))(*(_QWORD *)v103 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
    v37 = v36(v35, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v108);
    v38 = 0;
    v9 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x152,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v37);
LABEL_56:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v103);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v114);
      v144 = 0LL;
      goto LABEL_11;
    }
    v39 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v108;
    v107 = 0LL;
    v40 = **v108;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
    v41 = v40(v39, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v107);
    v9 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x155,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v41);
LABEL_59:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
      goto LABEL_56;
    }
    memset(v120, 0, sizeof(v120));
    v121 = 0LL;
    if ( ShellMRTHelper::Common::HasMsAppXUriScheme((ShellMRTHelper::Common *)v144, v42) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v120);
      *(_QWORD *)&v120[2].unused = -1LL;
      v121 = -1LL;
      v45 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
              (ShellMRTHelper::Common *)v144,
              (struct Windows::Foundation::IUriRuntimeClass *)v120,
              v44);
      v9 = v45;
      if ( v45 < 0 )
      {
        v46 = 348LL;
LABEL_63:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v46,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v45);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v120);
        goto LABEL_59;
      }
    }
    else if ( ShellMRTHelper::Common::HasMsResourceUriScheme((ShellMRTHelper::Common *)v144, v43) )
    {
      v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v120,
              (__int64 *)&pszPath);
      v9 = v45;
      if ( v45 < 0 )
      {
        v46 = 355LL;
        goto LABEL_63;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
      v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v120,
              (__int64)L"Files\\",
              *(_QWORD *)v118 + 7LL);
      v9 = v45;
      if ( v45 < 0 )
      {
        v46 = 362LL;
        goto LABEL_63;
      }
      v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              v120,
              (__int64)&pszPath);
      v9 = v45;
      if ( v45 < 0 )
      {
        v46 = 363LL;
        goto LABEL_63;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(v120);
    }
    v47 = v103;
    v109 = 0LL;
    v48 = *(__int64 (__fastcall **)(HSTRING, GUID *, struct ImmersiveIcons::LoadIconParams **))(*(_QWORD *)v103 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
    v49 = v48(v47, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, &v109);
    v9 = v49;
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x172,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v49);
LABEL_74:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v120);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
      goto LABEL_51;
    }
    v105 = 0LL;
    v51 = 0;
    if ( *((_DWORD *)a2 + 11) != 1 || *((_DWORD *)a2 + 10) == 1 || *((_DWORD *)a2 + 9) == 2 )
      goto LABEL_94;
    inited = ImmersiveIcons::InitResourceContextForLightTheme((ImmersiveIcons *)a2, v109, a4, v50);
    v9 = inited;
    if ( inited < 0 )
    {
      v53 = 388LL;
LABEL_80:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v53,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)inited);
LABEL_81:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
      goto LABEL_74;
    }
    v54 = v107;
    v125 = 0LL;
    v55 = *(int (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v107 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v125);
    if ( v55(v54, v109, *(_QWORD *)&v120[0].unused, &v125) >= 0 )
    {
      v124 = 0LL;
      v56 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v125, (__int64 *)&v124);
      v9 = v56;
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18A,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v56);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v124);
        v57 = (__int64 *)&v125;
LABEL_85:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v57);
        goto LABEL_81;
      }
      v58 = (__int64)v124;
      v135 = 0LL;
      v136 = 0LL;
      v137 = 0LL;
      v59 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v124 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v135);
      v136 = -1LL;
      v137 = -1LL;
      if ( (int)v59(v58, (GUID *)L"AlternateForm", (__int64 *)&v135) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v135,
             (const WCHAR *)L"lightunplated",
             -1) == 2 )
      {
        v60 = (__int64)v124;
        v38 = 1;
        v51 = 2;
        v61 = v105;
        if ( v105 != v124 )
        {
          if ( v124 )
          {
            (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v124 + 8LL))(v124);
            v61 = v105;
          }
          v110 = v61;
          v105 = (const WCHAR *)v60;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v110);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v124);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v125);
    v62 = v105 == 0LL;
    if ( !v105 )
    {
LABEL_94:
      inited = ImmersiveIcons::InitResourceContextForAllThemes((ImmersiveIcons *)a2, v109, a4, v50);
      v9 = inited;
      if ( inited < 0 )
      {
        v53 = 411LL;
        goto LABEL_80;
      }
      v63 = v107;
      v126 = 0LL;
      v64 = *(int (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v107 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v126);
      if ( v64(v63, v109, *(_QWORD *)&v120[0].unused, &v126) >= 0 )
      {
        v65 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v126, (__int64 *)&v105);
        v9 = v65;
        if ( v65 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A0,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)v65);
          v57 = (__int64 *)&v126;
          goto LABEL_85;
        }
        v66 = (__int64)v105;
        v138 = 0LL;
        v139 = 0LL;
        v140 = 0LL;
        v67 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v105 + 64LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v138);
        v139 = -1LL;
        v140 = -1LL;
        v68 = v67(v66, (GUID *)L"AlternateForm", &v138);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v138);
        v51 = (v68 >> 31) + 2;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v126);
      v62 = v105 == 0LL;
    }
    if ( !v62 )
    {
      ContrastForParams = ImmersiveIcons::GetContrastForParams((__int64)a2);
      LODWORD(string) = ContrastForParams;
      if ( v51 != 1 || ContrastForParams )
        goto LABEL_113;
      v110 = 0LL;
      v70 = (*(__int64 (__fastcall **)(struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)v109 + 112LL))(
              v109,
              a2[8]);
      if ( v70 >= 0 )
      {
        v72 = v107;
        v73 = *(__int64 (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, const WCHAR **))(*(_QWORD *)v107 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v110);
        v70 = v73(v72, v109, *(_QWORD *)&v120[0].unused, &v110);
        if ( v70 >= 0 )
        {
          v74 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v110,
                  (__int64 *)&v105);
          v9 = v74;
          if ( v74 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B2,
              (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              (const char *)(unsigned int)v74);
            v57 = (__int64 *)&v110;
            goto LABEL_85;
          }
          v75 = (__int64)v105;
          memset(&v145, 0, sizeof(v145));
          v76 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v105 + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v145);
          *(_QWORD *)&v145.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&v145.Reserved.Reserved2[16] = -1LL;
          v77 = v76(v75, (GUID *)L"AlternateForm", (__int64 *)&v145);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v145);
          v51 = (v77 >> 31) + 2;
          goto LABEL_112;
        }
        v71 = 432LL;
      }
      else
      {
        v71 = 431LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v71,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v70);
LABEL_112:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v110);
LABEL_113:
      v78 = (__int64)v105;
      v129 = 0LL;
      v130 = 0LL;
      v131 = 0LL;
      v79 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v105 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v129);
      v130 = -1LL;
      v131 = -1LL;
      v80 = L"dark";
      if ( (int)v79(v78, (GUID *)L"Theme", (__int64 *)&v129) >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               &v129,
               (const WCHAR *)L"dark",
               -1) == 2 )
        {
          v38 = 2;
        }
        else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                    &v129,
                    (const WCHAR *)L"light",
                    -1) == 2 )
        {
          v38 = 1;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v129);
      v132 = 0LL;
      v133 = 0LL;
      v134 = 0LL;
      if ( !(_DWORD)string
        || (v81 = (__int64)v105,
            v82 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v105 + 64LL),
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v132),
            v133 = -1LL,
            v134 = -1LL,
            v83 = v82(v81, (GUID *)L"Contrast", &v132),
            v104 = 1,
            v83 < 0) )
      {
        v104 = 0;
      }
      v84 = (__int64)v105;
      v85 = *(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v105 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v114);
      v115 = -1LL;
      v116 = -1LL;
      v86 = v85(v84, &v114);
      v9 = v86;
      if ( v86 < 0 )
      {
        v87 = 459LL;
LABEL_123:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v87,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v86);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v132);
        goto LABEL_81;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v114);
      v86 = StringCchCopyW((char *)a3 + 16, 260LL, (char *)v114);
      v9 = v86;
      if ( v86 < 0 )
      {
        v87 = 463LL;
        goto LABEL_123;
      }
      *((_BYTE *)a3 + 8) = v104;
      *a3 = v51;
      a3[1] = v38;
      if ( a4 )
      {
        if ( v38 != 2 )
        {
          v80 = L"light";
          if ( v38 != 1 )
            v80 = L"unknown";
        }
        v141 = v80;
        LODWORD(string) = 0;
        v122 = v51;
        v142 = LoggingUtil::CensorFilePath(v114, v88);
        v128 = *(const WCHAR **)&v120[0].unused;
        ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtResolution<unsigned short const *,unsigned short const *,unsigned short const * &,int,long>(
          (__int64)a4,
          &v128,
          &v142,
          (const WCHAR **)&v141,
          (unsigned int *)&v122,
          (int *)&string);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v132);
LABEL_143:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v120);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v103);
      goto LABEL_144;
    }
    WindowsDeleteString(0LL);
    v89 = (ShellMRTHelper::Common *)v144;
    string = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    v90 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v145, sourceString, v112[0]);
    v92 = ShellMRTHelper::Common::TryFallbackToFilePath(v91, (HSTRING)v90[1].Reserved.Reserved1, v89, &string);
    v9 = v92;
    if ( v92 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( !PathFileExistsW(StringRawBuffer) )
      {
        v9 = -2147024893;
        v93 = 489LL;
        v94 = 2147942403LL;
        goto LABEL_135;
      }
      v96 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v92 = StringCchCopyW((char *)a3 + 16, 260LL, v96);
      v9 = v92;
      if ( v92 >= 0 )
      {
        if ( a4 )
        {
          v122 = 0;
          v128 = LoggingUtil::CensorFilePath((LPCWSTR)a3 + 8, v97);
          ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[13],long>(
            (__int64)a4,
            &v128,
            v98,
            &v122);
        }
        *(_QWORD *)a3 = 0LL;
        v99 = string;
        *((_BYTE *)a3 + 8) = 0;
        WindowsDeleteString(v99);
        goto LABEL_143;
      }
      v93 = 490LL;
    }
    else
    {
      v93 = 488LL;
    }
    v94 = (unsigned int)v92;
LABEL_135:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v93,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)v94);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_81;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v114);
  v17 = StringCchCopyW((char *)a3 + 16, 260LL, (char *)v114);
  v9 = v17;
  if ( v17 < 0 )
  {
    v19 = 510LL;
    goto LABEL_17;
  }
  if ( a4 )
  {
    LODWORD(string) = 0;
    v110 = LoggingUtil::CensorFilePath((LPCWSTR)a3 + 8, v30);
    ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[7],long>(
      (__int64)a4,
      &v110,
      v31,
      (int *)&string);
  }
  *(_QWORD *)a3 = 0LL;
  *((_BYTE *)a3 + 8) = 0;
LABEL_144:
  if ( !*a3 )
  {
    sourceString = 0LL;
    *(_QWORD *)v112 = 0LL;
    v113 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    LODWORD(v121) = 19;
    *(_OWORD *)&v120[0].unused = PKEY_AppUserModel_ParentID;
    *(_QWORD *)v112 = -1LL;
    v113 = -1LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v102,
                (__int128 *)&v120[0].unused,
                (unsigned __int16 **)&sourceString) >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &sourceString,
             (const WCHAR *)L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge",
             -1) != 2 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482738>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482738>::GetImpl'::`2'::impl,
          1LL);
        v146[0] = L"Microsoft.MicrosoftEdge.Stable_8wekyb3d8bbwe!App";
        v100 = (const WCHAR **)v146;
        v146[1] = L"Microsoft.MicrosoftEdge.Beta_8wekyb3d8bbwe!App";
        v146[2] = L"Microsoft.MicrosoftEdge.Dev_8wekyb3d8bbwe!App";
        v146[3] = L"Microsoft.MicrosoftEdge.Canary_8wekyb3d8bbwe!App";
        v146[4] = L"Microsoft.MicrosoftEdge.Internal_8wekyb3d8bbwe!App";
        while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                  &sourceString,
                  *v100,
                  -1) != 2 )
        {
          if ( ++v100 == (const WCHAR **)&v147 )
            goto LABEL_152;
        }
      }
      *a3 = 3;
LABEL_152:
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &sourceString,
             (const WCHAR *)L"Microsoft.YourPhone_8wekyb3d8bbwe!App",
             -1) == 2 )
        *a3 = 3;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v114);
  v144 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(&v102);
  v9 = 0;
LABEL_156:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v9;
}
