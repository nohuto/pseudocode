/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 * Callees:
 *     ??$QueueTask@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_8b697f11f38777b09329b6b574197e70_@@@Z
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BC@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BC@$$CBG@Z
 *     ??$WallpaperTranscodeCacheDecision@_NAEA_NPEBG@DesktopWallpaperTelemetry@@SAX$$QEA_NAEA_N$$QEAPEBG@Z
 *     ??$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z
 *     ??$WallpaperTranscodeEnter@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAA_NXZ
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z
 *     ?HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ
 *     ?WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ
 *     __security_check_cookie
 *     memset_0
 *     ParseWallpaperFilenameForAppcompat
 *     PrefetchFile
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, char *a2, char a3, char a4)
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
  size_t *v22; // r8
  const wchar_t *v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rdx
  int StreamFromParsingName; // edi
  char v28; // al
  char IsEnabled; // di
  CMemoryCachedImage *v30; // rcx
  __int64 v31; // r8
  int FileStat; // eax
  wil::details::in1diag3 *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rcx
  __int16 v38; // r12
  char v39; // al
  unsigned int v40; // eax
  int v41; // r15d
  int v42; // eax
  int v43; // eax
  __int64 v44; // r10
  wil::details::in1diag3 *v45; // rcx
  __int64 v46; // rdx
  _BYTE *v47; // rcx
  char *v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rcx
  const unsigned __int16 *v51; // rdx
  int v52; // eax
  int HDRSourceImage; // eax
  const unsigned __int16 *v54; // r8
  int DefaultDevice; // eax
  wil::details::in1diag3 *v56; // rcx
  __int64 v57; // rdx
  bool v58; // r14
  int v59; // eax
  unsigned int v60; // eax
  unsigned int v61; // eax
  size_t *v62; // r8
  unsigned int v63; // eax
  char v64; // [rsp+40h] [rbp-C0h] BYREF
  bool v65; // [rsp+41h] [rbp-BFh]
  bool v66; // [rsp+42h] [rbp-BEh] BYREF
  char v67; // [rsp+43h] [rbp-BDh]
  Composition *v68; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v69; // [rsp+50h] [rbp-B0h]
  _BYTE v70[784]; // [rsp+60h] [rbp-A0h] BYREF
  float v71; // [rsp+370h] [rbp+270h] BYREF
  struct IStream *v72[2]; // [rsp+378h] [rbp+278h] BYREF
  struct tagSTATSTG v73; // [rsp+390h] [rbp+290h] BYREF
  _BYTE v74[4]; // [rsp+3E0h] [rbp+2E0h] BYREF
  DWORD LowPart; // [rsp+3E4h] [rbp+2E4h]
  int v76; // [rsp+3E8h] [rbp+2E8h]
  int v77; // [rsp+3ECh] [rbp+2ECh]
  FILETIME mtime; // [rsp+3F0h] [rbp+2F0h]
  unsigned __int16 v79[260]; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned __int16 v80[128]; // [rsp+600h] [rbp+500h] BYREF
  char v81[4]; // [rsp+700h] [rbp+600h] BYREF
  char v82[520]; // [rsp+704h] [rbp+604h] BYREF
  char v83[260]; // [rsp+90Ch] [rbp+80Ch] BYREF
  WCHAR pszPath[264]; // [rsp+A10h] [rbp+910h] BYREF
  char v85[2]; // [rsp+C20h] [rbp+B20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E78h] [rbp+D78h]

  v65 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    v72[0] = 0LL;
    v9 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 355, v72);
    if ( v72[0] )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v72);
    }
    if ( !v9 )
    {
      v10 = (char *)*((_QWORD *)this + 287);
      v11 = *v10;
      *v10 = 1;
      if ( v11 )
      {
        v12 = StringCchCopyW((char *)this + 2312, 260LL, a2);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1322LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v12);
        }
        *((_BYTE *)this + 2833) = a3;
        *((_BYTE *)this + 2834) = a4;
        *((_BYTE *)this + 2832) = 1;
        ++*((_DWORD *)this + 572);
        return 0LL;
      }
      if ( (int)CTranscodedImage::_StartAsyncInit(
                  this,
                  a2,
                  (char *)this + 612,
                  a3,
                  ++*((_DWORD *)this + 572),
                  *((_WORD *)this + 20) != 0,
                  *((_BYTE *)this + 1460),
                  (unsigned __int16 *)this + 598) >= 0 )
      {
        return 0LL;
      }
      **((_BYTE **)this + 287) = 0;
    }
  }
  v14 = 0;
  v15 = 1;
  v64 = 1;
  v16 = 0;
  v67 = 0;
  memset_0(v74, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  v17 = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1352LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v17);
  }
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 306) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
      && PathIsUNCW(pszPath)
      || !PathFileExistsW(pszPath) )
    {
      v14 = -2147467259;
    }
    else
    {
      v15 = 0;
      v64 = 0;
    }
  }
  if ( PathFileExistsW((LPCWSTR)this + 306) )
  {
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            (const WCHAR *)this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v74);
    if ( TranscodedImageData >= 0 )
    {
      if ( CMemoryCachedImage::IsSameFile(pszPath, v79) )
      {
        v16 = 1;
        PolicyForWallpaper = ReadPolicyForWallpaper((unsigned __int16 *)v81, 0x104u);
        v21 = PolicyForWallpaper;
        v19 = 0;
        if ( !*((_BYTE *)this + 1460) && !*((_WORD *)this + 20) && !PolicyForWallpaper )
        {
          *((_DWORD *)this + 363) = v76;
          *((_DWORD *)this + 364) = v77;
          v15 = 0;
          v64 = 0;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl)
          && !v21
          && CMemoryCachedImage::IsRemoteWallpaperPath(pszPath) )
        {
          *((_DWORD *)this + 363) = v76;
          *((_DWORD *)this + 364) = v77;
          *((_BYTE *)this + 1460) = 0;
          v15 = 0;
          v64 = 0;
          v67 = 1;
        }
        goto LABEL_24;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1392LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
    }
    v19 = 0;
LABEL_24:
    v14 = 0;
    goto LABEL_35;
  }
  v19 = 0;
LABEL_35:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v15 )
    {
      v23 = L"DiskMiss_WillStatCheck";
      if ( !v16 )
      {
        v23 = L"NoDiskCache";
      }
    }
    else
    {
      v23 = L"DiskHit_FirstLoad";
    }
    v72[0] = (struct IStream *)v23;
    v66 = v15 == 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool &,unsigned short const *>(
      &v66,
      &v64,
      (__int64 *)v72);
  }
  if ( v14 < 0 || !v15 )
  {
    goto LABEL_73;
  }
  v24 = ParseWallpaperFilenameForAppcompat(pszPath, (unsigned __int16 *)v85);
  if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              1448LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v24,
              (unsigned __int64)&unk_18068046C,
              (const char *)pszPath) >= 0 )
  {
    v25 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (WCHAR *)v85, v81);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                1452LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v25,
                (unsigned __int64)&unk_18068046C,
                v85) >= 0 )
    {
      v72[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v72);
      StreamFromParsingName = GetStreamFromParsingName((const unsigned __int16 *)v81, v26, v72);
      v28 = 0;
      if ( StreamFromParsingName < 0 && (pszPath[0] || StreamFromParsingName != -2147024809) )
      {
        v28 = 1;
      }
      wil::details::in1diag3::Log_HrIfMsg(
        retaddr,
        1459LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)StreamFromParsingName,
        v28,
        (unsigned __int64)&unk_18068046C,
        v81);
      if ( StreamFromParsingName < 0 )
      {
        goto LABEL_65;
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl);
      v19 = IsEnabled;
      memset_0(&v73, 0, sizeof(v73));
      FileStat = CMemoryCachedImage::_GetFileStat(v30, v72[0], v31, &v73);
      v33 = retaddr;
      if ( FileStat >= 0 )
      {
        if ( !*((_BYTE *)this + 1460) )
        {
          if ( v16 )
          {
            if ( mtime == *(_QWORD *)&v73.mtime && v73.cbSize.QuadPart == LowPart )
            {
              v15 = 0;
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
              {
                v66 = 0;
                v64 = 1;
                DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[18]>(
                  &v64,
                  (char *)&v66,
                  v35);
              }
            }
          }
        }
        v19 = IsEnabled;
        if ( !v15 )
        {
          goto LABEL_65;
        }
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v74,
          (char *)this + 1196);
        LowPart = v73.cbSize.LowPart;
        mtime = v73.mtime;
        v36 = StringCchCopyW((char *)v79, 260LL, (char *)pszPath);
        if ( v36 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1494LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v36);
        }
        FileStat = StringCchCopyW((char *)v80, 128LL, (char *)this + 1196);
        v33 = retaddr;
        v19 = IsEnabled;
        if ( FileStat >= 0 )
        {
          goto LABEL_65;
        }
        v34 = 1495LL;
      }
      else
      {
        v34 = 1468LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v33,
        v34,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)FileStat);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v72);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl)
    && v15
    && !v19
    && PathFileExistsW((LPCWSTR)this + 306)
    && pszPath[0] )
  {
    *((_DWORD *)this + 363) = v76;
    *((_DWORD *)this + 364) = v77;
    v15 = 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeFallbackUsed(v37);
  }
  v14 = 0;
LABEL_73:
  v38 = *((_WORD *)this + 20);
  v71 = 0.0;
  if ( v14 < 0 )
  {
    goto LABEL_127;
  }
  if ( v15 )
  {
    CTranscodedImage::v_Reset(this);
    PrefetchFile(pszPath, LowPart);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      DesktopWallpaperTelemetry::WallpaperTranscodeEnter<unsigned short (&)[260]>(pszPath);
    }
    v14 = CTranscodedImage::_TranscodeFile(this, pszPath, (const unsigned __int16 *)this + 306, &v71);
    LODWORD(v72[0]) = v14;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      DesktopWallpaperTelemetry::WallpaperTranscodeDone<long &>((int *)v72);
    }
    v39 = v14 < 0 && (pszPath[0] || v14 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      1543LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14,
      v39,
      (unsigned __int64)&unk_18068046C,
      (const char *)pszPath);
    if ( v14 < 0 )
    {
      goto LABEL_127;
    }
    v76 = *((_DWORD *)this + 363);
    v77 = *((_DWORD *)this + 364);
  }
  LOBYTE(v22) = v65;
  v40 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)this + 306, v22, 1);
  v14 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          1553LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v40,
          (unsigned __int64)&unk_18068046C,
          (const char *)this + 612);
  v41 = v14;
  if ( v14 >= 0 )
  {
    if ( v15 )
    {
      v42 = CTranscodedImage::_SetTranscodedImageData(
              (const WCHAR *)this,
              (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v74);
      v14 = v42;
      v41 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1558LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v42);
      }
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl) )
  {
    goto LABEL_104;
  }
  if ( v41 < 0 )
  {
    goto LABEL_127;
  }
  if ( !v67 )
  {
    goto LABEL_104;
  }
  memset_0(v82, 0, sizeof(v82));
  memset_0(v83, 0, 0x100uLL);
  *(_DWORD *)v81 = *((_DWORD *)this + 152);
  v43 = StringCchCopyW(v82, 260LL, (char *)pszPath);
  v44 = 128LL;
  if ( v43 >= 0 )
  {
    v43 = StringCchCopyW(v83, 128LL, (char *)this + 1196);
  }
  v45 = retaddr;
  if ( v43 < 0 )
  {
    v46 = 1573LL;
LABEL_97:
    wil::details::in1diag3::_Log_Hr(
      v45,
      v46,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v43);
    goto LABEL_104;
  }
  v47 = v70;
  v48 = v81;
  v49 = 6LL;
  do
  {
    *(_OWORD *)v47 = *(_OWORD *)v48;
    *((_OWORD *)v47 + 1) = *((_OWORD *)v48 + 1);
    *((_OWORD *)v47 + 2) = *((_OWORD *)v48 + 2);
    *((_OWORD *)v47 + 3) = *((_OWORD *)v48 + 3);
    *((_OWORD *)v47 + 4) = *((_OWORD *)v48 + 4);
    *((_OWORD *)v47 + 5) = *((_OWORD *)v48 + 5);
    *((_OWORD *)v47 + 6) = *((_OWORD *)v48 + 6);
    v47 += v44;
    *((_OWORD *)v47 - 1) = *((_OWORD *)v48 + 7);
    v48 += v44;
    --v49;
  }
  while ( v49 );
  *(_QWORD *)v47 = *(_QWORD *)v48;
  *((_DWORD *)v47 + 2) = *((_DWORD *)v48 + 2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
  if ( !*((_BYTE *)this + 1724) )
  {
    *((_DWORD *)this + 430) = SHTaskPoolGetUniqueContext();
    *((_BYTE *)this + 1724) = 1;
  }
  v43 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8b697f11f38777b09329b6b574197e70_>(
          v50,
          0x102u,
          *((_DWORD *)this + 430),
          (__int64)v70);
  v45 = retaddr;
  if ( v43 < 0 )
  {
    v46 = 1582LL;
    goto LABEL_97;
  }
LABEL_104:
  if ( v14 < 0 )
  {
LABEL_127:
    v58 = v65;
    if ( v38 )
    {
      if ( !v65 )
      {
        v59 = CMemoryCachedImage::_SaveFileToDisk(this, (unsigned __int16 *)this + 306, v22);
        if ( v59 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1624LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v59);
        }
      }
    }
    if ( v14 < 0 && !*((_WORD *)this + 306) && (!v38 || v58) )
    {
      v60 = ParseWallpaperFilenameForAppcompat(pszPath, (unsigned __int16 *)v81);
      v14 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              1634LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v60,
              (unsigned __int64)&unk_18068046C,
              (const char *)pszPath);
      if ( v14 >= 0 )
      {
        v61 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (WCHAR *)v81, v85);
        v14 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                1638LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v61,
                (unsigned __int64)&unk_18068046C,
                v81);
        if ( v14 >= 0 )
        {
          LOBYTE(v62) = v58;
          v63 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)v85, v62, 1);
          return (unsigned int)wil::details::in1diag3::Log_IfFailedMsg(
                                 retaddr,
                                 1643LL,
                                 (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                                 (const char *)v63,
                                 (unsigned __int64)&unk_18068046C,
                                 v85);
        }
      }
    }
    return (unsigned int)v14;
  }
  if ( v71 < 200.0 )
  {
    return (unsigned int)v14;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    CWallpaperRenderer::s_GetSharedComposition(&v68);
    if ( !v68 )
    {
LABEL_125:
      if ( v69 )
      {
        std::_Ref_count_base::_Decref(v69);
      }
      return (unsigned int)v14;
    }
    *(_OWORD *)v72 = 0LL;
    DefaultDevice = Composition::GetDefaultDevice(v68, v72);
    v56 = retaddr;
    if ( DefaultDevice >= 0 )
    {
      DefaultDevice = CTranscodedImage::CreateHDRSourceImage((__int64 **)this, (__int64)v72, pszPath, v71);
      v56 = retaddr;
      if ( DefaultDevice >= 0 )
      {
        goto LABEL_123;
      }
      v57 = 1614LL;
    }
    else
    {
      v57 = 1612LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v56,
      v57,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DefaultDevice);
LABEL_123:
    if ( v72[1] )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v72[1]);
    }
    goto LABEL_125;
  }
  if ( !TranscodeCache::HasHDRSidecar((CTranscodedImage *)((char *)this + 612), v51, v4) )
  {
    CWallpaperRenderer::s_GetSharedComposition(&v68);
    if ( v68 )
    {
      *(_OWORD *)v72 = 0LL;
      v52 = Composition::GetDefaultDevice(v68, v72);
      if ( v52 >= 0 )
      {
        HDRSourceImage = CTranscodedImage::CreateHDRSourceImage((__int64 **)this, (__int64)v72, pszPath, v71);
        if ( HDRSourceImage < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1600LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)HDRSourceImage);
        }
        TranscodeCache::PopulateHDRSidecars(pszPath, (char *)this + 612, v54);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1598LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v52);
      }
      if ( v72[1] )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v72[1]);
      }
    }
    goto LABEL_125;
  }
  return (unsigned int)v14;
}
