/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180019AE8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x18001B6C8 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1804F7800 (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18008304C (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800E20BC (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1801068C8 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180137644 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x1801574D0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 *     PrefetchFile @ 0x18016049C (PrefetchFile.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x18016DDB0 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x18016E558 (ParseWallpaperFilenameForAppcompat.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18016E72C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x18016E798 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1801A3FEC (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801BDE64 (-_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801F0408 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801F0564 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x1801F109C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x1802161D0 (-s_GetSharedComposition@CWallpaperRenderer@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1802343F0 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??$QueueTask@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_8b697f11f38777b09329b6b574197e70_@@@Z @ 0x1804F1D7C (--$QueueTask@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$WallpaperTranscodeCacheDecision@_NAEA_NPEBG@DesktopWallpaperTelemetry@@SAX$$QEA_NAEA_N$$QEAPEBG@Z @ 0x1804F1F98 (--$WallpaperTranscodeCacheDecision@_NAEA_NPEBG@DesktopWallpaperTelemetry@@SAX$$QEA_NAEA_N$$QEAPE.c)
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BC@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BC@$$CBG@Z @ 0x1804F2014 (--$WallpaperTranscodeCacheDecision@_N_NAEAY0BC@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0.c)
 *     ??$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z @ 0x1804F2104 (--$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z.c)
 *     ??$WallpaperTranscodeEnter@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z @ 0x1804F2144 (--$WallpaperTranscodeEnter@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z.c)
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x1804F36E8 (-CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z.c)
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x1804F58C8 (-Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z.c)
 *     ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z @ 0x1804F5B04 (-IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z.c)
 *     ?WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804F75DC (-WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z @ 0x1804F8570 (-_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z.c)
 *     ?_GetRemoteRefreshTaskCallingContext@CTranscodedImage@@IEAAKXZ @ 0x1804F86B4 (-_GetRemoteRefreshTaskCallingContext@CTranscodedImage@@IEAAKXZ.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804F929C (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1804F9448 (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NXZ @ 0x1804F97DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAA_NXZ @ 0x1804F99C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@deta.c)
 *     ?HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z @ 0x18050D8DC (-HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z.c)
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x18050DA44 (-PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18050EAE4 (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, const unsigned __int16 *a2, bool a3, char a4)
{
  float v4; // xmm2_4
  char v9; // di
  char *v10; // rax
  char v11; // cl
  int v12; // eax
  int v14; // edi
  char v15; // r14
  char v16; // r12
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  signed __int64 v19; // rsi
  WCHAR v20; // ax
  WCHAR *v21; // rax
  int TranscodedImageData; // eax
  char v23; // r15
  int PolicyForWallpaper; // eax
  int v25; // edi
  const wchar_t *v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // r9d
  unsigned int v29; // eax
  unsigned int v30; // edx
  int StreamFromParsingName; // edi
  char v32; // al
  char IsEnabled; // di
  CMemoryCachedImage *v34; // rcx
  bool v35; // r8
  int FileStat; // eax
  wil::details::in1diag3 *v37; // rcx
  __int64 v38; // rdx
  int v39; // eax
  __int16 v40; // r12
  char v41; // al
  unsigned int v42; // eax
  int v43; // r15d
  int v44; // eax
  int v45; // eax
  __int64 v46; // r10
  wil::details::in1diag3 *v47; // rcx
  __int64 v48; // rdx
  _BYTE *v49; // rcx
  char *v50; // rdx
  __int64 v51; // rax
  unsigned int RemoteRefreshTaskCallingContext; // eax
  __int64 v53; // rcx
  const unsigned __int16 *v54; // rdx
  int v55; // eax
  int HDRSourceImage; // eax
  const unsigned __int16 *v57; // r8
  int DefaultDevice; // eax
  wil::details::in1diag3 *v59; // rcx
  __int64 v60; // rdx
  bool v61; // r14
  int v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // r9d
  unsigned int v65; // eax
  unsigned int v66; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  char v69; // [rsp+40h] [rbp-C0h] BYREF
  bool v70; // [rsp+41h] [rbp-BFh]
  bool v71; // [rsp+42h] [rbp-BEh] BYREF
  char v72; // [rsp+43h] [rbp-BDh]
  __int64 v73; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v74; // [rsp+50h] [rbp-B0h]
  _BYTE v75[784]; // [rsp+60h] [rbp-A0h] BYREF
  float v76; // [rsp+370h] [rbp+270h] BYREF
  struct IStream *v77[2]; // [rsp+378h] [rbp+278h] BYREF
  struct tagSTATSTG v78; // [rsp+390h] [rbp+290h] BYREF
  _BYTE v79[4]; // [rsp+3E0h] [rbp+2E0h] BYREF
  DWORD LowPart; // [rsp+3E4h] [rbp+2E4h]
  int v81; // [rsp+3E8h] [rbp+2E8h]
  int v82; // [rsp+3ECh] [rbp+2ECh]
  FILETIME mtime; // [rsp+3F0h] [rbp+2F0h]
  unsigned __int16 v84[260]; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned __int16 v85[128]; // [rsp+600h] [rbp+500h] BYREF
  char v86[4]; // [rsp+700h] [rbp+600h] BYREF
  unsigned __int16 v87[260]; // [rsp+704h] [rbp+604h] BYREF
  unsigned __int16 v88[130]; // [rsp+90Ch] [rbp+80Ch] BYREF
  WCHAR String1[264]; // [rsp+A10h] [rbp+910h] BYREF
  char v90[2]; // [rsp+C20h] [rbp+B20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E78h] [rbp+D78h]

  v70 = a3;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    v77[0] = 0LL;
    v9 = winrt::Windows::Foundation::operator==((char *)this + 2696, v77);
    if ( v77[0] )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v77);
    if ( !v9 )
    {
      v10 = (char *)*((_QWORD *)this + 269);
      v11 = *v10;
      *v10 = 1;
      if ( v11 )
      {
        v12 = StringCchCopyW((unsigned __int16 *)this + 1084, 0x104uLL, a2);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4E2,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v12,
            bIgnoreCase);
        *((_BYTE *)this + 2689) = a3;
        *((_BYTE *)this + 2690) = a4;
        *((_BYTE *)this + 2688) = 1;
        ++*((_DWORD *)this + 536);
        return 0LL;
      }
      if ( CTranscodedImage::_StartAsyncInit(
             this,
             a2,
             (const unsigned __int16 *)this + 306,
             a3,
             ++*((_DWORD *)this + 536),
             *((_WORD *)this + 20) != 0,
             *((_BYTE *)this + 1460),
             (const unsigned __int16 *)this + 598) >= 0 )
        return 0LL;
      **((_BYTE **)this + 269) = 0;
    }
  }
  v14 = 0;
  v15 = 1;
  v69 = 1;
  v16 = 0;
  v72 = 0;
  memset_0(v79, 0, 0x320uLL);
  memset_0(String1, 0, 0x208uLL);
  v17 = 260LL;
  v18 = String1;
  v19 = (char *)a2 - (char *)String1;
  do
  {
    if ( v17 == -2147483386 )
      break;
    v20 = *(WCHAR *)((char *)v18 + v19);
    if ( !v20 )
      break;
    *v18++ = v20;
    --v17;
  }
  while ( v17 );
  v21 = v18 - 1;
  if ( v17 )
    v21 = v18;
  *v21 = 0;
  if ( !v17 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x500,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8007007ALL,
      bIgnoreCase);
  if ( CompareStringOrdinal(String1, -1, (LPCWCH)this + 306, -1, 1) == 2 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
      && PathIsUNCW(String1)
      || !PathFileExistsW(String1) )
    {
      v14 = -2147467259;
    }
    else
    {
      v15 = 0;
      v69 = 0;
    }
  }
  if ( PathFileExistsW((LPCWSTR)this + 306) )
  {
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v79);
    if ( TranscodedImageData >= 0 )
    {
      if ( CMemoryCachedImage::IsSameFile(String1, v84) )
      {
        v16 = 1;
        PolicyForWallpaper = ReadPolicyForWallpaper((unsigned __int16 *)v86, 0x104u);
        v25 = PolicyForWallpaper;
        v23 = 0;
        if ( !*((_BYTE *)this + 1460) && !*((_WORD *)this + 20) && !PolicyForWallpaper )
        {
          *((_DWORD *)this + 363) = v81;
          *((_DWORD *)this + 364) = v82;
          v15 = 0;
          v69 = 0;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl)
          && !v25
          && CMemoryCachedImage::IsRemoteWallpaperPath(String1) )
        {
          *((_DWORD *)this + 363) = v81;
          *((_DWORD *)this + 364) = v82;
          *((_BYTE *)this + 1460) = 0;
          v15 = 0;
          v69 = 0;
          v72 = 1;
        }
        goto LABEL_30;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x528,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData,
        bIgnoreCasea);
    }
    v23 = 0;
LABEL_30:
    v14 = 0;
    goto LABEL_41;
  }
  v23 = 0;
LABEL_41:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v15 )
    {
      v26 = L"DiskMiss_WillStatCheck";
      if ( !v16 )
        v26 = L"NoDiskCache";
    }
    else
    {
      v26 = L"DiskHit_FirstLoad";
    }
    v77[0] = (struct IStream *)v26;
    v71 = v15 == 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool &,unsigned short const *>(&v71, &v69, v77);
  }
  if ( v14 < 0 || !v15 )
    goto LABEL_79;
  v27 = ParseWallpaperFilenameForAppcompat(String1, (unsigned __int16 *)v90);
  if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x560,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v27,
              (__int64)&pstmTemplate,
              (const char *)String1) >= 0 )
  {
    v29 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(
            this,
            (const unsigned __int16 *)v90,
            (unsigned __int16 *)v86,
            v28);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x564,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v29,
                (__int64)&pstmTemplate,
                v90) >= 0 )
    {
      v77[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v77);
      StreamFromParsingName = GetStreamFromParsingName((const unsigned __int16 *)v86, v30, v77);
      v32 = 0;
      if ( StreamFromParsingName < 0 && (String1[0] || StreamFromParsingName != -2147024809) )
        v32 = 1;
      wil::details::in1diag3::Log_HrIfMsg(
        retaddr,
        (void *)0x56B,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)StreamFromParsingName,
        v32,
        (bool)&pstmTemplate,
        v86);
      if ( StreamFromParsingName < 0 )
        goto LABEL_71;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl);
      v23 = IsEnabled;
      memset_0(&v78, 0, sizeof(v78));
      FileStat = CMemoryCachedImage::_GetFileStat(v34, v77[0], v35, &v78);
      v37 = retaddr;
      if ( FileStat >= 0 )
      {
        if ( !*((_BYTE *)this + 1460) )
        {
          if ( v16 )
          {
            if ( mtime == *(_QWORD *)&v78.mtime && v78.cbSize.QuadPart == LowPart )
            {
              v15 = 0;
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
              {
                v71 = 0;
                v69 = 1;
                DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[18]>(
                  &v69,
                  &v71);
              }
            }
          }
        }
        v23 = IsEnabled;
        if ( !v15 )
          goto LABEL_71;
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v79,
          (const unsigned __int16 *)this + 598);
        LowPart = v78.cbSize.LowPart;
        mtime = v78.mtime;
        v39 = StringCchCopyW(v84, 0x104uLL, String1);
        if ( v39 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x58E,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v39,
            bIgnoreCasea);
        FileStat = StringCchCopyW(v85, 0x80uLL, (const unsigned __int16 *)this + 598);
        v37 = retaddr;
        v23 = IsEnabled;
        if ( FileStat >= 0 )
          goto LABEL_71;
        v38 = 1423LL;
      }
      else
      {
        v38 = 1396LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v37,
        (void *)v38,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)FileStat,
        bIgnoreCasea);
LABEL_71:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v77);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl)
    && v15
    && !v23
    && PathFileExistsW((LPCWSTR)this + 306)
    && String1[0] )
  {
    *((_DWORD *)this + 363) = v81;
    *((_DWORD *)this + 364) = v82;
    v15 = 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeFallbackUsed();
  }
  v14 = 0;
LABEL_79:
  v40 = *((_WORD *)this + 20);
  v76 = 0.0;
  if ( v14 < 0 )
    goto LABEL_131;
  if ( v15 )
  {
    CTranscodedImage::v_Reset(this);
    PrefetchFile(String1, LowPart);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
      DesktopWallpaperTelemetry::WallpaperTranscodeEnter<unsigned short (&)[260]>(String1);
    v14 = CTranscodedImage::_TranscodeFile(this, String1, (const unsigned __int16 *)this + 306, &v76);
    LODWORD(v77[0]) = v14;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
      DesktopWallpaperTelemetry::WallpaperTranscodeDone<long &>(v77);
    v41 = v14 < 0 && (String1[0] || v14 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x5BF,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14,
      v41,
      (bool)&pstmTemplate,
      (const char *)String1);
    if ( v14 < 0 )
      goto LABEL_131;
    v81 = *((_DWORD *)this + 363);
    v82 = *((_DWORD *)this + 364);
  }
  v42 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)this + 306, v70, 1);
  v14 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x5C9,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v42,
          (__int64)&pstmTemplate,
          (const char *)this + 612);
  v43 = v14;
  if ( v14 >= 0 )
  {
    if ( v15 )
    {
      v44 = CTranscodedImage::_SetTranscodedImageData(this, (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v79);
      v14 = v44;
      v43 = v44;
      if ( v44 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5CE,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v44,
          bIgnoreCasea);
    }
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl) )
    goto LABEL_108;
  if ( v43 < 0 )
    goto LABEL_131;
  if ( !v72 )
    goto LABEL_108;
  memset_0(v87, 0, sizeof(v87));
  memset_0(v88, 0, 0x100uLL);
  *(_DWORD *)v86 = *((_DWORD *)this + 152);
  v45 = StringCchCopyW(v87, 0x104uLL, String1);
  v46 = 128LL;
  if ( v45 >= 0 )
    v45 = StringCchCopyW(v88, 0x80uLL, (const unsigned __int16 *)this + 598);
  v47 = retaddr;
  if ( v45 < 0 )
  {
    v48 = 1501LL;
LABEL_103:
    wil::details::in1diag3::_Log_Hr(
      v47,
      (void *)v48,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v45,
      bIgnoreCasea);
    goto LABEL_108;
  }
  v49 = v75;
  v50 = v86;
  v51 = 6LL;
  do
  {
    *(_OWORD *)v49 = *(_OWORD *)v50;
    *((_OWORD *)v49 + 1) = *((_OWORD *)v50 + 1);
    *((_OWORD *)v49 + 2) = *((_OWORD *)v50 + 2);
    *((_OWORD *)v49 + 3) = *((_OWORD *)v50 + 3);
    *((_OWORD *)v49 + 4) = *((_OWORD *)v50 + 4);
    *((_OWORD *)v49 + 5) = *((_OWORD *)v50 + 5);
    *((_OWORD *)v49 + 6) = *((_OWORD *)v50 + 6);
    v49 += v46;
    *((_OWORD *)v49 - 1) = *((_OWORD *)v50 + 7);
    v50 += v46;
    --v51;
  }
  while ( v51 );
  *(_QWORD *)v49 = *(_QWORD *)v50;
  *((_DWORD *)v49 + 2) = *((_DWORD *)v50 + 2);
  RemoteRefreshTaskCallingContext = CTranscodedImage::_GetRemoteRefreshTaskCallingContext(this);
  v45 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8b697f11f38777b09329b6b574197e70_>(
          v53,
          258LL,
          RemoteRefreshTaskCallingContext,
          v75);
  v47 = retaddr;
  if ( v45 < 0 )
  {
    v48 = 1510LL;
    goto LABEL_103;
  }
LABEL_108:
  if ( v14 < 0 )
  {
LABEL_131:
    v61 = v70;
    if ( v40 )
    {
      if ( !v70 )
      {
        v62 = CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 306);
        if ( v62 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x610,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v62,
            bIgnoreCasea);
      }
    }
    if ( v14 < 0 && !*((_WORD *)this + 306) && (!v40 || v61) )
    {
      v63 = ParseWallpaperFilenameForAppcompat(String1, (unsigned __int16 *)v86);
      v14 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x61A,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v63,
              (__int64)&pstmTemplate,
              (const char *)String1);
      if ( v14 >= 0 )
      {
        v65 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(
                this,
                (const unsigned __int16 *)v86,
                (unsigned __int16 *)v90,
                v64);
        v14 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x61E,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v65,
                (__int64)&pstmTemplate,
                v86);
        if ( v14 >= 0 )
        {
          v66 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)v90, v61, 1);
          return (unsigned int)wil::details::in1diag3::Log_IfFailedMsg(
                                 retaddr,
                                 (void *)0x623,
                                 (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                                 (const char *)v66,
                                 (__int64)&pstmTemplate,
                                 v90);
        }
      }
    }
    return (unsigned int)v14;
  }
  if ( v76 < 200.0 )
    return (unsigned int)v14;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    CWallpaperRenderer::s_GetSharedComposition(&v73);
    if ( !v73 )
    {
LABEL_129:
      if ( v74 )
        std::_Ref_count_base::_Decref(v74);
      return (unsigned int)v14;
    }
    *(_OWORD *)v77 = 0LL;
    DefaultDevice = Composition::GetDefaultDevice(v73, v77);
    v59 = retaddr;
    if ( DefaultDevice >= 0 )
    {
      DefaultDevice = CTranscodedImage::CreateHDRSourceImage(this);
      v59 = retaddr;
      if ( DefaultDevice >= 0 )
        goto LABEL_127;
      v60 = 1542LL;
    }
    else
    {
      v60 = 1540LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v59,
      (void *)v60,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DefaultDevice,
      bIgnoreCasea);
LABEL_127:
    if ( v77[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v77[1]);
    goto LABEL_129;
  }
  if ( !TranscodeCache::HasHDRSidecar((CTranscodedImage *)((char *)this + 612), v54, v4) )
  {
    CWallpaperRenderer::s_GetSharedComposition(&v73);
    if ( v73 )
    {
      *(_OWORD *)v77 = 0LL;
      v55 = Composition::GetDefaultDevice(v73, v77);
      if ( v55 >= 0 )
      {
        HDRSourceImage = CTranscodedImage::CreateHDRSourceImage(this);
        if ( HDRSourceImage < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5F8,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)HDRSourceImage,
            bIgnoreCasea);
        TranscodeCache::PopulateHDRSidecars((TranscodeCache *)String1, (const unsigned __int16 *)this + 306, v57);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5F6,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v55,
          bIgnoreCasea);
      }
      if ( v77[1] )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v77[1]);
    }
    goto LABEL_129;
  }
  return (unsigned int)v14;
}
