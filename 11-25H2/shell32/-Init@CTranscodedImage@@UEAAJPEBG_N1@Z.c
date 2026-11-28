/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1800F61B8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800F7D88 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x180504CCC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18002806C (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800E03E4 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800FF7CC (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180147EB4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x180150E50 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 *     PrefetchFile @ 0x180159C2C (PrefetchFile.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180165C0C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1801663B4 (ParseWallpaperFilenameForAppcompat.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180166588 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801665F4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18019D73C (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801B81D8 (-_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801EF498 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801EF5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x1801F012C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x18021332C (-s_GetSharedComposition@CWallpaperRenderer@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$QueueTask@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_8b697f11f38777b09329b6b574197e70_@@@Z @ 0x1804FF4D4 (--$QueueTask@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$WallpaperTranscodeCacheDecision@_NAEA_NPEBG@DesktopWallpaperTelemetry@@SAX$$QEA_NAEA_N$$QEAPEBG@Z @ 0x1804FF614 (--$WallpaperTranscodeCacheDecision@_NAEA_NPEBG@DesktopWallpaperTelemetry@@SAX$$QEA_NAEA_N$$QEAPE.c)
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BC@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BC@$$CBG@Z @ 0x1804FF690 (--$WallpaperTranscodeCacheDecision@_N_NAEAY0BC@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0.c)
 *     ??$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z @ 0x1804FF780 (--$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z.c)
 *     ??$WallpaperTranscodeEnter@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z @ 0x1804FF7C0 (--$WallpaperTranscodeEnter@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z.c)
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x180500FD8 (-CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z.c)
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x180503144 (-Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z.c)
 *     ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z @ 0x180503304 (-IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z.c)
 *     ?WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ @ 0x180504A34 (-WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z @ 0x180505A3C (-_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180506714 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1805068C0 (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180506B74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NXZ @ 0x180506BD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAA_NXZ @ 0x180506DC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@deta.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180507B10 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     ?HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z @ 0x18051DD68 (-HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z.c)
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x18051DEA4 (-PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18051EF54 (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, char *a2, bool a3, char a4)
{
  float v4; // xmm2_4
  char v9; // di
  char *v10; // rax
  char v11; // cl
  int v12; // eax
  int v14; // edi
  char v15; // r14
  char v16; // r12
  int v17; // eax
  int TranscodedImageData; // eax
  char v19; // r15
  int PolicyForWallpaper; // eax
  int v21; // edi
  const wchar_t *v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // r9d
  unsigned int v25; // eax
  __int64 v26; // rdx
  int StreamFromParsingName; // edi
  char v28; // al
  char IsEnabled; // di
  CMemoryCachedImage *v30; // rcx
  bool v31; // r8
  int FileStat; // eax
  wil::details::in1diag3 *v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  __int16 v36; // r12
  char v37; // al
  unsigned int v38; // eax
  int v39; // r15d
  int v40; // eax
  int v41; // eax
  __int64 v42; // r10
  wil::details::in1diag3 *v43; // rcx
  __int64 v44; // rdx
  _BYTE *v45; // rcx
  char *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rcx
  const unsigned __int16 *v49; // rdx
  int v50; // eax
  int HDRSourceImage; // eax
  const unsigned __int16 *v52; // r8
  int DefaultDevice; // eax
  wil::details::in1diag3 *v54; // rcx
  __int64 v55; // rdx
  bool v56; // r14
  int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // r9d
  unsigned int v60; // eax
  unsigned int v61; // eax
  char v62; // [rsp+40h] [rbp-C0h] BYREF
  bool v63; // [rsp+41h] [rbp-BFh]
  bool v64; // [rsp+42h] [rbp-BEh] BYREF
  char v65; // [rsp+43h] [rbp-BDh]
  __int64 v66; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v67; // [rsp+50h] [rbp-B0h]
  _BYTE v68[784]; // [rsp+60h] [rbp-A0h] BYREF
  float v69; // [rsp+370h] [rbp+270h] BYREF
  struct IStream *v70[2]; // [rsp+378h] [rbp+278h] BYREF
  struct tagSTATSTG v71; // [rsp+390h] [rbp+290h] BYREF
  _BYTE v72[4]; // [rsp+3E0h] [rbp+2E0h] BYREF
  DWORD LowPart; // [rsp+3E4h] [rbp+2E4h]
  int v74; // [rsp+3E8h] [rbp+2E8h]
  int v75; // [rsp+3ECh] [rbp+2ECh]
  FILETIME mtime; // [rsp+3F0h] [rbp+2F0h]
  unsigned __int16 v77[260]; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned __int16 v78[128]; // [rsp+600h] [rbp+500h] BYREF
  char v79[4]; // [rsp+700h] [rbp+600h] BYREF
  char v80[520]; // [rsp+704h] [rbp+604h] BYREF
  char v81[260]; // [rsp+90Ch] [rbp+80Ch] BYREF
  WCHAR pszPath[264]; // [rsp+A10h] [rbp+910h] BYREF
  char v83[2]; // [rsp+C20h] [rbp+B20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E78h] [rbp+D78h]

  v63 = a3;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    v70[0] = 0LL;
    v9 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 355, v70);
    if ( v70[0] )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v70);
    if ( !v9 )
    {
      v10 = (char *)*((_QWORD *)this + 287);
      v11 = *v10;
      *v10 = 1;
      if ( v11 )
      {
        v12 = StringCchCopyW((char *)this + 2312, 260LL, a2);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x52A,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v12);
        *((_BYTE *)this + 2833) = a3;
        *((_BYTE *)this + 2834) = a4;
        *((_BYTE *)this + 2832) = 1;
        ++*((_DWORD *)this + 572);
        return 0LL;
      }
      if ( CTranscodedImage::_StartAsyncInit(
             this,
             (const unsigned __int16 *)a2,
             (const unsigned __int16 *)this + 306,
             a3,
             ++*((_DWORD *)this + 572),
             *((_WORD *)this + 20) != 0,
             *((_BYTE *)this + 1460),
             (const unsigned __int16 *)this + 598) >= 0 )
        return 0LL;
      **((_BYTE **)this + 287) = 0;
    }
  }
  v14 = 0;
  v15 = 1;
  v62 = 1;
  v16 = 0;
  v65 = 0;
  memset_0(v72, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  v17 = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x548,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v17);
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 306) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
      && PathIsUNCW(pszPath)
      || !PathFileExistsW(pszPath) )
    {
      v14 = -2147467259;
    }
    else
    {
      v15 = 0;
      v62 = 0;
    }
  }
  if ( PathFileExistsW((LPCWSTR)this + 306) )
  {
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v72);
    if ( TranscodedImageData >= 0 )
    {
      if ( CMemoryCachedImage::IsSameFile(pszPath, v77) )
      {
        v16 = 1;
        PolicyForWallpaper = ReadPolicyForWallpaper((unsigned __int16 *)v79, 0x104u);
        v21 = PolicyForWallpaper;
        v19 = 0;
        if ( !*((_BYTE *)this + 1460) && !*((_WORD *)this + 20) && !PolicyForWallpaper )
        {
          *((_DWORD *)this + 363) = v74;
          *((_DWORD *)this + 364) = v75;
          v15 = 0;
          v62 = 0;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl)
          && !v21
          && CMemoryCachedImage::IsRemoteWallpaperPath(pszPath) )
        {
          *((_DWORD *)this + 363) = v74;
          *((_DWORD *)this + 364) = v75;
          *((_BYTE *)this + 1460) = 0;
          v15 = 0;
          v62 = 0;
          v65 = 1;
        }
        goto LABEL_24;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x570,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
    }
    v19 = 0;
LABEL_24:
    v14 = 0;
    goto LABEL_35;
  }
  v19 = 0;
LABEL_35:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v15 )
    {
      v22 = L"DiskMiss_WillStatCheck";
      if ( !v16 )
        v22 = L"NoDiskCache";
    }
    else
    {
      v22 = L"DiskHit_FirstLoad";
    }
    v70[0] = (struct IStream *)v22;
    v64 = v15 == 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool &,unsigned short const *>(&v64, &v62, v70);
  }
  if ( v14 < 0 || !v15 )
    goto LABEL_73;
  v23 = ParseWallpaperFilenameForAppcompat(pszPath, (unsigned __int16 *)v83);
  if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x5A8,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v23,
              (__int64)&pstmTemplate,
              (const char *)pszPath) >= 0 )
  {
    v25 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(
            this,
            (const unsigned __int16 *)v83,
            (unsigned __int16 *)v79,
            v24);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x5AC,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v25,
                (__int64)&pstmTemplate,
                v83) >= 0 )
    {
      v70[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v70);
      StreamFromParsingName = GetStreamFromParsingName((const unsigned __int16 *)v79, v26, v70);
      v28 = 0;
      if ( StreamFromParsingName < 0 && (pszPath[0] || StreamFromParsingName != -2147024809) )
        v28 = 1;
      wil::details::in1diag3::Log_HrIfMsg(
        retaddr,
        (void *)0x5B3,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)StreamFromParsingName,
        v28,
        (bool)&pstmTemplate,
        v79);
      if ( StreamFromParsingName < 0 )
        goto LABEL_65;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl);
      v19 = IsEnabled;
      memset_0(&v71, 0, sizeof(v71));
      FileStat = CMemoryCachedImage::_GetFileStat(v30, v70[0], v31, &v71);
      v33 = retaddr;
      if ( FileStat >= 0 )
      {
        if ( !*((_BYTE *)this + 1460) )
        {
          if ( v16 )
          {
            if ( mtime == *(_QWORD *)&v71.mtime && v71.cbSize.QuadPart == LowPart )
            {
              v15 = 0;
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
              {
                v64 = 0;
                v62 = 1;
                DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[18]>(
                  &v62,
                  &v64);
              }
            }
          }
        }
        v19 = IsEnabled;
        if ( !v15 )
          goto LABEL_65;
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v72,
          (const unsigned __int16 *)this + 598);
        LowPart = v71.cbSize.LowPart;
        mtime = v71.mtime;
        v35 = StringCchCopyW((char *)v77, 260LL, (char *)pszPath);
        if ( v35 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5D6,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v35);
        FileStat = StringCchCopyW((char *)v78, 128LL, (char *)this + 1196);
        v33 = retaddr;
        v19 = IsEnabled;
        if ( FileStat >= 0 )
          goto LABEL_65;
        v34 = 1495LL;
      }
      else
      {
        v34 = 1468LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v33,
        (void *)v34,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)FileStat);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v70);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl)
    && v15
    && !v19
    && PathFileExistsW((LPCWSTR)this + 306)
    && pszPath[0] )
  {
    *((_DWORD *)this + 363) = v74;
    *((_DWORD *)this + 364) = v75;
    v15 = 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeFallbackUsed();
  }
  v14 = 0;
LABEL_73:
  v36 = *((_WORD *)this + 20);
  v69 = 0.0;
  if ( v14 < 0 )
    goto LABEL_127;
  if ( v15 )
  {
    CTranscodedImage::v_Reset(this);
    PrefetchFile(pszPath, LowPart);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
      DesktopWallpaperTelemetry::WallpaperTranscodeEnter<unsigned short (&)[260]>(pszPath);
    v14 = CTranscodedImage::_TranscodeFile(this, pszPath, (const unsigned __int16 *)this + 306, &v69);
    LODWORD(v70[0]) = v14;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
      DesktopWallpaperTelemetry::WallpaperTranscodeDone<long &>(v70);
    v37 = v14 < 0 && (pszPath[0] || v14 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x607,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14,
      v37,
      (bool)&pstmTemplate,
      (const char *)pszPath);
    if ( v14 < 0 )
      goto LABEL_127;
    v74 = *((_DWORD *)this + 363);
    v75 = *((_DWORD *)this + 364);
  }
  v38 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)this + 306, v63, 1);
  v14 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x611,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v38,
          (__int64)&pstmTemplate,
          (const char *)this + 612);
  v39 = v14;
  if ( v14 >= 0 )
  {
    if ( v15 )
    {
      v40 = CTranscodedImage::_SetTranscodedImageData(this, (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v72);
      v14 = v40;
      v39 = v40;
      if ( v40 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x616,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v40);
    }
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl) )
    goto LABEL_104;
  if ( v39 < 0 )
    goto LABEL_127;
  if ( !v65 )
    goto LABEL_104;
  memset_0(v80, 0, sizeof(v80));
  memset_0(v81, 0, 0x100uLL);
  *(_DWORD *)v79 = *((_DWORD *)this + 152);
  v41 = StringCchCopyW(v80, 260LL, (char *)pszPath);
  v42 = 128LL;
  if ( v41 >= 0 )
    v41 = StringCchCopyW(v81, 128LL, (char *)this + 1196);
  v43 = retaddr;
  if ( v41 < 0 )
  {
    v44 = 1573LL;
LABEL_97:
    wil::details::in1diag3::_Log_Hr(
      v43,
      (void *)v44,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v41);
    goto LABEL_104;
  }
  v45 = v68;
  v46 = v79;
  v47 = 6LL;
  do
  {
    *(_OWORD *)v45 = *(_OWORD *)v46;
    *((_OWORD *)v45 + 1) = *((_OWORD *)v46 + 1);
    *((_OWORD *)v45 + 2) = *((_OWORD *)v46 + 2);
    *((_OWORD *)v45 + 3) = *((_OWORD *)v46 + 3);
    *((_OWORD *)v45 + 4) = *((_OWORD *)v46 + 4);
    *((_OWORD *)v45 + 5) = *((_OWORD *)v46 + 5);
    *((_OWORD *)v45 + 6) = *((_OWORD *)v46 + 6);
    v45 += v42;
    *((_OWORD *)v45 - 1) = *((_OWORD *)v46 + 7);
    v46 += v42;
    --v47;
  }
  while ( v47 );
  *(_QWORD *)v45 = *(_QWORD *)v46;
  *((_DWORD *)v45 + 2) = *((_DWORD *)v46 + 2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
  if ( !*((_BYTE *)this + 1724) )
  {
    *((_DWORD *)this + 430) = SHTaskPoolGetUniqueContext();
    *((_BYTE *)this + 1724) = 1;
  }
  v41 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8b697f11f38777b09329b6b574197e70_>(
          v48,
          258LL,
          *((unsigned int *)this + 430),
          v68);
  v43 = retaddr;
  if ( v41 < 0 )
  {
    v44 = 1582LL;
    goto LABEL_97;
  }
LABEL_104:
  if ( v14 < 0 )
  {
LABEL_127:
    v56 = v63;
    if ( v36 )
    {
      if ( !v63 )
      {
        v57 = CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 306);
        if ( v57 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x658,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v57);
      }
    }
    if ( v14 < 0 && !*((_WORD *)this + 306) && (!v36 || v56) )
    {
      v58 = ParseWallpaperFilenameForAppcompat(pszPath, (unsigned __int16 *)v79);
      v14 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x662,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v58,
              (__int64)&pstmTemplate,
              (const char *)pszPath);
      if ( v14 >= 0 )
      {
        v60 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(
                this,
                (const unsigned __int16 *)v79,
                (unsigned __int16 *)v83,
                v59);
        v14 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x666,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v60,
                (__int64)&pstmTemplate,
                v79);
        if ( v14 >= 0 )
        {
          v61 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)v83, v56, 1);
          return (unsigned int)wil::details::in1diag3::Log_IfFailedMsg(
                                 retaddr,
                                 (void *)0x66B,
                                 (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                                 (const char *)v61,
                                 (__int64)&pstmTemplate,
                                 v83);
        }
      }
    }
    return (unsigned int)v14;
  }
  if ( v69 < 200.0 )
    return (unsigned int)v14;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    CWallpaperRenderer::s_GetSharedComposition(&v66);
    if ( !v66 )
    {
LABEL_125:
      if ( v67 )
        std::_Ref_count_base::_Decref(v67);
      return (unsigned int)v14;
    }
    *(_OWORD *)v70 = 0LL;
    DefaultDevice = Composition::GetDefaultDevice(v66, v70);
    v54 = retaddr;
    if ( DefaultDevice >= 0 )
    {
      DefaultDevice = CTranscodedImage::CreateHDRSourceImage(this);
      v54 = retaddr;
      if ( DefaultDevice >= 0 )
        goto LABEL_123;
      v55 = 1614LL;
    }
    else
    {
      v55 = 1612LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v54,
      (void *)v55,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DefaultDevice);
LABEL_123:
    if ( v70[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v70[1]);
    goto LABEL_125;
  }
  if ( !TranscodeCache::HasHDRSidecar((CTranscodedImage *)((char *)this + 612), v49, v4) )
  {
    CWallpaperRenderer::s_GetSharedComposition(&v66);
    if ( v66 )
    {
      *(_OWORD *)v70 = 0LL;
      v50 = Composition::GetDefaultDevice(v66, v70);
      if ( v50 >= 0 )
      {
        HDRSourceImage = CTranscodedImage::CreateHDRSourceImage(this);
        if ( HDRSourceImage < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x640,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)HDRSourceImage);
        TranscodeCache::PopulateHDRSidecars((TranscodeCache *)pszPath, (const unsigned __int16 *)this + 306, v52);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x63E,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v50);
      }
      if ( v70[1] )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v70[1]);
    }
    goto LABEL_125;
  }
  return (unsigned int)v14;
}
