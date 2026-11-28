/*
 * XREFs of ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ @ 0x1804F2AB8
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804F6A10 (-Run@-$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18008304C (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800ACF94 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1801068C8 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180137644 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     PrefetchFile @ 0x18016049C (PrefetchFile.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x18016E558 (ParseWallpaperFilenameForAppcompat.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18016E72C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1801A3FEC (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801F078C (-s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z @ 0x1801F08C0 (-s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180211580 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?TryEnqueue@?$consume_Windows_System_IDispatcherQueue@UIDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEBA@AEBW4DispatcherQueuePriority@System@Windows@3@AEBUDispatcherQueueHandler@563@@Z @ 0x180477238 (-TryEnqueue@-$consume_Windows_System_IDispatcherQueue@UIDispatcherQueue@System@Windows@winrt@@@i.c)
 *     ??$?0V_lambda_9fec01534af9ff4a148394775f408578_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_9fec01534af9ff4a148394775f408578_@@@Z @ 0x1804F1B38 (--$-0V_lambda_9fec01534af9ff4a148394775f408578_@@@DispatcherQueueHandler@System@Windows@winrt@@Q.c)
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x1804F58C8 (-Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAA_NXZ @ 0x1804F99C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@deta.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x1804FA210 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_::operator()(__int64 a1)
{
  signed int *v2; // rbx
  char v3; // di
  char v4; // r12
  __int64 v5; // rdx
  wil::details *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  int PolicyForWallpaper; // eax
  char IsEnabled; // si
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // eax
  __int64 v15; // rdx
  int StreamFromParsingName; // eax
  char v17; // dl
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  char v23; // dl
  _OWORD *v24; // rax
  _OWORD *v25; // rcx
  __int64 v26; // rdx
  __int128 v27; // xmm1
  _OWORD *v28; // rcx
  __int64 v29; // rdx
  unsigned __int16 *v30; // r8
  __int64 v31; // r8
  int v32; // eax
  struct IStream *v33; // r8
  char v34; // bl
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v39; // [rsp+58h] [rbp-A8h]
  _QWORD v40[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h] BYREF
  struct IStream *v42[3]; // [rsp+80h] [rbp-80h] BYREF
  struct IStream *v43; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v44[16]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v45; // [rsp+B0h] [rbp-50h]
  int v46; // [rsp+B4h] [rbp-4Ch]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  _BYTE v48[4]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v49; // [rsp+F4h] [rbp-Ch]
  signed int v50; // [rsp+F8h] [rbp-8h]
  signed int v51; // [rsp+FCh] [rbp-4h]
  __int64 v52; // [rsp+100h] [rbp+0h]
  unsigned __int16 v53[260]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v54[128]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileName[264]; // [rsp+410h] [rbp+310h] BYREF
  WCHAR String1[264]; // [rsp+620h] [rbp+520h] BYREF
  char v57[2]; // [rsp+830h] [rbp+730h] BYREF
  WCHAR v58[264]; // [rsp+A40h] [rbp+940h] BYREF
  char v59[528]; // [rsp+C50h] [rbp+B50h] BYREF
  unsigned __int16 v60[264]; // [rsp+E60h] [rbp+D60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10A8h] [rbp+FA8h]

  v2 = *(signed int **)a1;
  **(_DWORD **)a1 = 0;
  v3 = 1;
  v4 = 0;
  memset_0(v48, 0, 0x320uLL);
  memset_0(FileName, 0, 0x208uLL);
  StringCchCopyW((char *)FileName, 260LL, (char *)v2 + 524);
  if ( CMemoryCachedImage::IsSameFile(FileName, (const unsigned __int16 *)v2 + 2) )
  {
    if ( GetFileAttributesW(FileName) == -1 )
      *v2 = wil::details::GetLastErrorFailHr(v6, v5, v7, v8);
    else
      v3 = 0;
  }
  if ( GetFileAttributesW((LPCWSTR)v2 + 2) != -1 )
  {
    if ( (int)CTranscodedImage::s_GetTranscodedImageData(
                (LPCWSTR)(a1 + 322),
                (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v48) >= 0
      && CMemoryCachedImage::IsSameFile(FileName, v53) )
    {
      v4 = 1;
      PolicyForWallpaper = ReadPolicyForWallpaper(v60, 0x104u);
      if ( !*(_BYTE *)(a1 + 64) && !*((_BYTE *)v2 + 1866) && !PolicyForWallpaper )
      {
        v2[462] = v50;
        v2[463] = v51;
        v3 = 0;
      }
    }
    *v2 = 0;
  }
  IsEnabled = 0;
  v11 = *v2;
  if ( *v2 >= 0 && v3 )
  {
    v12 = ParseWallpaperFilenameForAppcompat(FileName, String1);
    *v2 = v12;
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xEC2,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v12,
      (__int64)&pstmTemplate,
      (const char *)String1);
    if ( *v2 < 0 )
      goto LABEL_37;
    v14 = CTranscodedImage::s_CheckSystemWallpaperForBestMatch(String1, v57, v13, 0LL);
    *v2 = v14;
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xEC7,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v14,
      (__int64)&pstmTemplate,
      (const char *)String1);
    if ( *v2 < 0 )
      goto LABEL_37;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    StreamFromParsingName = GetStreamFromParsingName((const unsigned __int16 *)v57, v15, &v43);
    *v2 = StreamFromParsingName;
    v17 = StreamFromParsingName < 0 && (FileName[0] || StreamFromParsingName != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0xECE,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamFromParsingName,
      v17,
      (__int64)&pstmTemplate,
      v57);
    if ( *v2 >= 0 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl);
      memset_0(v44, 0, 0x50uLL);
      v18 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))v43->lpVtbl->Stat)(v43, v44, 1LL);
      *v2 = v18;
      v19 = retaddr;
      if ( v18 < 0 )
      {
        v20 = 3800LL;
LABEL_35:
        wil::details::in1diag3::_Log_Hr(
          v19,
          (void *)v20,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_36;
      }
      if ( *(_BYTE *)(a1 + 64) || !v4 || v52 != v47 || v46 || v49 != v45 )
      {
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v48,
          (const unsigned __int16 *)(a1 + 66));
        v49 = v45;
        v52 = v47;
        v21 = StringCchCopyW((char *)v53, 260LL, (char *)FileName);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xEED,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v21);
        v18 = StringCchCopyW((char *)v54, 128LL, (char *)(a1 + 66));
        v19 = retaddr;
        if ( v18 >= 0 )
          goto LABEL_36;
        v20 = 3822LL;
        goto LABEL_35;
      }
      v3 = 0;
    }
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
LABEL_37:
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl)
      && v3
      && !IsEnabled
      && GetFileAttributesW((LPCWSTR)v2 + 2) != -1 )
    {
      v2[462] = v50;
      v2[463] = v51;
      v3 = 0;
    }
    *v2 = 0;
    v11 = 0;
  }
  *((_BYTE *)v2 + 1865) = v3;
  v2[461] = 0;
  if ( v11 >= 0 )
  {
    if ( v3 )
    {
      PrefetchFile(FileName, v49);
      v22 = CTranscodedImage::s_TranscodeFile(
              (char *)FileName,
              (char *)v2 + 4,
              (unsigned int *)v2 + 462,
              (unsigned int *)v2 + 463,
              (float *)v2 + 461);
      *v2 = v22;
      v23 = v22 < 0 && (FileName[0] || v22 != -2147024809);
      wil::details::in1diag3::Log_HrIfMsg(
        retaddr,
        (void *)0xF14,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v22,
        v23,
        (__int64)&pstmTemplate,
        (const char *)FileName);
      if ( *v2 < 0 )
        goto LABEL_60;
      v50 = v2[462];
      v51 = v2[463];
      v24 = v2 + 261;
      v25 = v48;
      v26 = 6LL;
      do
      {
        *v24 = *v25;
        v24[1] = v25[1];
        v24[2] = v25[2];
        v24[3] = v25[3];
        v24[4] = v25[4];
        v24[5] = v25[5];
        v24[6] = v25[6];
        v24 += 8;
        *(v24 - 1) = v25[7];
        v25 += 8;
        --v26;
      }
      while ( v26 );
      *v24 = *v25;
      v27 = v25[1];
      *((_BYTE *)v2 + 1867) = 1;
    }
    else
    {
      v24 = v2 + 261;
      v28 = v48;
      v29 = 6LL;
      do
      {
        *v24 = *v28;
        v24[1] = v28[1];
        v24[2] = v28[2];
        v24[3] = v28[3];
        v24[4] = v28[4];
        v24[5] = v28[5];
        v24[6] = v28[6];
        v24 += 8;
        *(v24 - 1) = v28[7];
        v28 += 8;
        --v29;
      }
      while ( v29 );
      *v24 = *v28;
      v27 = v28[1];
      *((_BYTE *)v2 + 1867) = 0;
    }
    v24[1] = v27;
  }
  if ( *v2 >= 0 )
  {
    v30 = (unsigned __int16 *)(v2 + 1);
LABEL_66:
    StringCchCopyW((char *)v2 + 1868, 260LL, (char *)v30);
    goto LABEL_67;
  }
LABEL_60:
  if ( !*((_WORD *)v2 + 2)
    && (!*((_BYTE *)v2 + 1866) || *((_BYTE *)v2 + 1864))
    && (int)ParseWallpaperFilenameForAppcompat(FileName, v58) >= 0 )
  {
    v32 = CTranscodedImage::s_CheckSystemWallpaperForBestMatch(v58, v59, v31, 0LL);
    if ( v32 >= 0 )
    {
      *v2 = v32;
      v30 = (unsigned __int16 *)v59;
      goto LABEL_66;
    }
  }
LABEL_67:
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v38, (_QWORD *)a1);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v40, &v38);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v41, (_QWORD *)(a1 + 48));
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v42, (_QWORD *)(a1 + 32));
  v42[2] = v33;
  winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler(
    (__int64)&v36,
    (_lambda_9fec01534af9ff4a148394775f408578_ *)v40);
  v37 = 0;
  v34 = winrt::impl::consume_Windows_System_IDispatcherQueue<winrt::Windows::System::IDispatcherQueue>::TryEnqueue(
          (__int64 **)(a1 + 16),
          &v37,
          &v36);
  if ( v36 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v36);
  if ( !v34 )
    **(_BYTE **)(a1 + 48) = 0;
  if ( v39 )
    std::_Ref_count_base::_Decref(v39);
  return 0LL;
}
