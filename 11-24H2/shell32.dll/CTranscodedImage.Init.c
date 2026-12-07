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
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAA_NXZ
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z
 *     ?_GetRemoteRefreshTaskCallingContext@CTranscodedImage@@IEAAKXZ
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
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ
 *     ?WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ
 *     __security_check_cookie
 *     memset_0
 *     ParseWallpaperFilenameForAppcompat
 *     PrefetchFile
 */

// Hidden C++ exception states: #wind=5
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
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  signed __int64 v19; // rsi
  WCHAR v20; // ax
  WCHAR *v21; // rax
  int TranscodedImageData; // eax
  char v23; // r15
  int PolicyForWallpaper; // eax
  int v25; // edi
  size_t *v26; // r8
  const wchar_t *v27; // rax
  unsigned int v28; // eax
  unsigned int v29; // eax
  __int64 v30; // rdx
  int StreamFromParsingName; // edi
  char v32; // al
  char IsEnabled; // di
  CMemoryCachedImage *v34; // rcx
  __int64 v35; // r8
  int FileStat; // eax
  wil::details::in1diag3 *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // rcx
  __int16 v42; // r12
  char v43; // al
  unsigned int v44; // eax
  int v45; // r15d
  int v46; // eax
  int v47; // eax
  __int64 v48; // r10
  wil::details::in1diag3 *v49; // rcx
  __int64 v50; // rdx
  _BYTE *v51; // rcx
  char *v52; // rdx
  __int64 v53; // rax
  unsigned int RemoteRefreshTaskCallingContext; // eax
  __int64 v55; // rcx
  const unsigned __int16 *v56; // rdx
  int v57; // eax
  int HDRSourceImage; // eax
  const unsigned __int16 *v59; // r8
  int DefaultDevice; // eax
  wil::details::in1diag3 *v61; // rcx
  __int64 v62; // rdx
  bool v63; // r14
  int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // eax
  size_t *v67; // r8
  unsigned int v68; // eax
  char v69; // [rsp+40h] [rbp-C0h] BYREF
  bool v70; // [rsp+41h] [rbp-BFh]
  bool v71; // [rsp+42h] [rbp-BEh] BYREF
  char v72; // [rsp+43h] [rbp-BDh]
  Composition *v73; // [rsp+48h] [rbp-B8h] BYREF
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
  char v87[520]; // [rsp+704h] [rbp+604h] BYREF
  char v88[260]; // [rsp+90Ch] [rbp+80Ch] BYREF
  WCHAR String1[264]; // [rsp+A10h] [rbp+910h] BYREF
  char v90[2]; // [rsp+C20h] [rbp+B20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E78h] [rbp+D78h]

  v70 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    v77[0] = 0LL;
    v9 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 337, v77);
    if ( v77[0] )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)v77);
    }
    if ( !v9 )
    {
      v10 = (char *)*((_QWORD *)this + 269);
      v11 = *v10;
      *v10 = 1;
      if ( v11 )
      {
        v12 = StringCchCopyW((char *)this + 2168, 260LL, a2);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1250LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v12);
        }
        *((_BYTE *)this + 2689) = a3;
        *((_BYTE *)this + 2690) = a4;
        *((_BYTE *)this + 2688) = 1;
        ++*((_DWORD *)this + 536);
        return 0LL;
      }
      if ( (int)CTranscodedImage::_StartAsyncInit(
                  this,
                  a2,
                  (char *)this + 612,
                  a3,
                  ++*((_DWORD *)this + 536),
                  *((_WORD *)this + 20) != 0,
                  *((_BYTE *)this + 1460),
                  (unsigned __int16 *)this + 598) >= 0 )
      {
        return 0LL;
      }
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
  v19 = a2 - (char *)String1;
  do
  {
    if ( v17 == -2147483386 )
    {
      break;
    }
    v20 = *(WCHAR *)((char *)v18 + v19);
    if ( !v20 )
    {
      break;
    }
    *v18++ = v20;
    --v17;
  }
  while ( v17 );
  v21 = v18 - 1;
  if ( v17 )
  {
    v21 = v18;
  }
  *v21 = 0;
  if ( !v17 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1280LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8007007ALL);
  }
  if ( CompareStringOrdinal(String1, -1, (LPCWCH)this + 306, -1, 1) == 2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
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
                            (const WCHAR *)this,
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
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl)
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
        1320LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
    }
    v23 = 0;
LABEL_30:
    v14 = 0;
    goto LABEL_41;
  }
  v23 = 0;
LABEL_41:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v15 )
    {
      v27 = L"DiskMiss_WillStatCheck";
      if ( !v16 )
      {
        v27 = L"NoDiskCache";
      }
    }
    else
    {
      v27 = L"DiskHit_FirstLoad";
    }
    v77[0] = (struct IStream *)v27;
    v71 = v15 == 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool &,unsigned short const *>(
      &v71,
      &v69,
      (__int64 *)v77);
  }
  if ( v14 < 0 || !v15 )
  {
    goto LABEL_79;
  }
  v28 = ParseWallpaperFilenameForAppcompat(String1, (unsigned __int16 *)v90);
  if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              1376LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v28,
              (unsigned __int64)&unk_180668D54,
              (const char *)String1) >= 0 )
  {
    v29 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (WCHAR *)v90, v86);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                1380LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v29,
                (unsigned __int64)&unk_180668D54,
                v90) >= 0 )
    {
      v77[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v77);
      StreamFromParsingName = GetStreamFromParsingName((const unsigned __int16 *)v86, v30, v77);
      v32 = 0;
      if ( StreamFromParsingName < 0 && (String1[0] || StreamFromParsingName != -2147024809) )
      {
        v32 = 1;
      }
      wil::details::in1diag3::Log_HrIfMsg(
        retaddr,
        1387LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)StreamFromParsingName,
        v32,
        (unsigned __int64)&unk_180668D54,
        v86);
      if ( StreamFromParsingName < 0 )
      {
        goto LABEL_71;
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl);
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
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
              {
                v71 = 0;
                v69 = 1;
                DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[18]>(
                  &v69,
                  (char *)&v71,
                  v39);
              }
            }
          }
        }
        v23 = IsEnabled;
        if ( !v15 )
        {
          goto LABEL_71;
        }
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v79,
          (char *)this + 1196);
        LowPart = v78.cbSize.LowPart;
        mtime = v78.mtime;
        v40 = StringCchCopyW((char *)v84, 260LL, (char *)String1);
        if ( v40 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1422LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v40);
        }
        FileStat = StringCchCopyW((char *)v85, 128LL, (char *)this + 1196);
        v37 = retaddr;
        v23 = IsEnabled;
        if ( FileStat >= 0 )
        {
          goto LABEL_71;
        }
        v38 = 1423LL;
      }
      else
      {
        v38 = 1396LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v37,
        v38,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)FileStat);
LABEL_71:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v77);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl)
    && v15
    && !v23
    && PathFileExistsW((LPCWSTR)this + 306)
    && String1[0] )
  {
    *((_DWORD *)this + 363) = v81;
    *((_DWORD *)this + 364) = v82;
    v15 = 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeFallbackUsed(v41);
  }
  v14 = 0;
LABEL_79:
  v42 = *((_WORD *)this + 20);
  v76 = 0.0;
  if ( v14 < 0 )
  {
    goto LABEL_131;
  }
  if ( v15 )
  {
    CTranscodedImage::v_Reset(this);
    PrefetchFile(String1, LowPart);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      DesktopWallpaperTelemetry::WallpaperTranscodeEnter<unsigned short (&)[260]>(String1);
    }
    v14 = CTranscodedImage::_TranscodeFile(this, String1, (const unsigned __int16 *)this + 306, &v76);
    LODWORD(v77[0]) = v14;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      DesktopWallpaperTelemetry::WallpaperTranscodeDone<long &>((int *)v77);
    }
    v43 = v14 < 0 && (String1[0] || v14 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      1471LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14,
      v43,
      (unsigned __int64)&unk_180668D54,
      (const char *)String1);
    if ( v14 < 0 )
    {
      goto LABEL_131;
    }
    v81 = *((_DWORD *)this + 363);
    v82 = *((_DWORD *)this + 364);
  }
  LOBYTE(v26) = v70;
  v44 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)this + 306, v26, 1);
  v14 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          1481LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v44,
          (unsigned __int64)&unk_180668D54,
          (const char *)this + 612);
  v45 = v14;
  if ( v14 >= 0 )
  {
    if ( v15 )
    {
      v46 = CTranscodedImage::_SetTranscodedImageData(
              (const WCHAR *)this,
              (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v79);
      v14 = v46;
      v45 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1486LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v46);
      }
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl) )
  {
    goto LABEL_108;
  }
  if ( v45 < 0 )
  {
    goto LABEL_131;
  }
  if ( !v72 )
  {
    goto LABEL_108;
  }
  memset_0(v87, 0, sizeof(v87));
  memset_0(v88, 0, 0x100uLL);
  *(_DWORD *)v86 = *((_DWORD *)this + 152);
  v47 = StringCchCopyW(v87, 260LL, (char *)String1);
  v48 = 128LL;
  if ( v47 >= 0 )
  {
    v47 = StringCchCopyW(v88, 128LL, (char *)this + 1196);
  }
  v49 = retaddr;
  if ( v47 < 0 )
  {
    v50 = 1501LL;
LABEL_103:
    wil::details::in1diag3::_Log_Hr(
      v49,
      v50,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v47);
    goto LABEL_108;
  }
  v51 = v75;
  v52 = v86;
  v53 = 6LL;
  do
  {
    *(_OWORD *)v51 = *(_OWORD *)v52;
    *((_OWORD *)v51 + 1) = *((_OWORD *)v52 + 1);
    *((_OWORD *)v51 + 2) = *((_OWORD *)v52 + 2);
    *((_OWORD *)v51 + 3) = *((_OWORD *)v52 + 3);
    *((_OWORD *)v51 + 4) = *((_OWORD *)v52 + 4);
    *((_OWORD *)v51 + 5) = *((_OWORD *)v52 + 5);
    *((_OWORD *)v51 + 6) = *((_OWORD *)v52 + 6);
    v51 += v48;
    *((_OWORD *)v51 - 1) = *((_OWORD *)v52 + 7);
    v52 += v48;
    --v53;
  }
  while ( v53 );
  *(_QWORD *)v51 = *(_QWORD *)v52;
  *((_DWORD *)v51 + 2) = *((_DWORD *)v52 + 2);
  RemoteRefreshTaskCallingContext = CTranscodedImage::_GetRemoteRefreshTaskCallingContext(this);
  v47 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8b697f11f38777b09329b6b574197e70_>(
          v55,
          0x102u,
          RemoteRefreshTaskCallingContext,
          (__int64)v75);
  v49 = retaddr;
  if ( v47 < 0 )
  {
    v50 = 1510LL;
    goto LABEL_103;
  }
LABEL_108:
  if ( v14 < 0 )
  {
LABEL_131:
    v63 = v70;
    if ( v42 )
    {
      if ( !v70 )
      {
        v64 = CMemoryCachedImage::_SaveFileToDisk(this, (unsigned __int16 *)this + 306, v26);
        if ( v64 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1552LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v64);
        }
      }
    }
    if ( v14 < 0 && !*((_WORD *)this + 306) && (!v42 || v63) )
    {
      v65 = ParseWallpaperFilenameForAppcompat(String1, (unsigned __int16 *)v86);
      v14 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              1562LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v65,
              (unsigned __int64)&unk_180668D54,
              (const char *)String1);
      if ( v14 >= 0 )
      {
        v66 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (WCHAR *)v86, v90);
        v14 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                1566LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v66,
                (unsigned __int64)&unk_180668D54,
                v86);
        if ( v14 >= 0 )
        {
          LOBYTE(v67) = v63;
          v68 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)v90, v67, 1);
          return (unsigned int)wil::details::in1diag3::Log_IfFailedMsg(
                                 retaddr,
                                 1571LL,
                                 (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                                 (const char *)v68,
                                 (unsigned __int64)&unk_180668D54,
                                 v90);
        }
      }
    }
    return (unsigned int)v14;
  }
  if ( v76 < 200.0 )
  {
    return (unsigned int)v14;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    CWallpaperRenderer::s_GetSharedComposition(&v73);
    if ( !v73 )
    {
LABEL_129:
      if ( v74 )
      {
        std::_Ref_count_base::_Decref(v74);
      }
      return (unsigned int)v14;
    }
    *(_OWORD *)v77 = 0LL;
    DefaultDevice = Composition::GetDefaultDevice(v73, v77);
    v61 = retaddr;
    if ( DefaultDevice >= 0 )
    {
      DefaultDevice = CTranscodedImage::CreateHDRSourceImage((__int64 **)this, (__int64)v77, String1, v76);
      v61 = retaddr;
      if ( DefaultDevice >= 0 )
      {
        goto LABEL_127;
      }
      v62 = 1542LL;
    }
    else
    {
      v62 = 1540LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v61,
      v62,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DefaultDevice);
LABEL_127:
    if ( v77[1] )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v77[1]);
    }
    goto LABEL_129;
  }
  if ( !TranscodeCache::HasHDRSidecar((CTranscodedImage *)((char *)this + 612), v56, v4) )
  {
    CWallpaperRenderer::s_GetSharedComposition(&v73);
    if ( v73 )
    {
      *(_OWORD *)v77 = 0LL;
      v57 = Composition::GetDefaultDevice(v73, v77);
      if ( v57 >= 0 )
      {
        HDRSourceImage = CTranscodedImage::CreateHDRSourceImage((__int64 **)this, (__int64)v77, String1, v76);
        if ( HDRSourceImage < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1528LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)HDRSourceImage);
        }
        TranscodeCache::PopulateHDRSidecars(String1, (char *)this + 612, v59);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1526LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v57);
      }
      if ( v77[1] )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v77[1]);
      }
    }
    goto LABEL_129;
  }
  return (unsigned int)v14;
}
