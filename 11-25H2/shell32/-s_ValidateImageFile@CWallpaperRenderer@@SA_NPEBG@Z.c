/*
 * XREFs of ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1805078D0
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050F220 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18002806C (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180031CF4 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801FF820 (-EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QEAA_NXZ @ 0x180506CFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CWallpaperRenderer::s_ValidateImageFile(const unsigned __int16 *a1)
{
  __int64 v2; // rdx
  int StreamFromParsingName; // eax
  int v4; // ebx
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  int v12[2]; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  struct IStream *v14; // [rsp+40h] [rbp-19h] BYREF
  struct IStream *v15; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v16[80]; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v16, (__int64)"CWallpaperRenderer::s_ValidateImageFile");
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  StreamFromParsingName = GetStreamFromParsingName(a1, v2, &v14);
  v4 = StreamFromParsingName;
  v5 = retaddr;
  if ( StreamFromParsingName < 0 )
  {
    v6 = 8412LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v5,
      (void *)v6,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamFromParsingName);
    goto LABEL_18;
  }
  ppv = 0LL;
  StreamFromParsingName = CoCreateInstance(
                            &CLSID_WICImagingFactory2,
                            0LL,
                            1u,
                            &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                            &ppv);
  v4 = StreamFromParsingName;
  v5 = retaddr;
  if ( StreamFromParsingName < 0 )
  {
    v6 = 8416LL;
    goto LABEL_5;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DibWallpaperFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DibWallpaperFix>::GetImpl'::`2'::impl) )
  {
    *(_QWORD *)v12 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
            ppv,
            v14,
            0LL,
            0LL,
            v12);
    v4 = v10;
    if ( v10 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20FC,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
    goto LABEL_17;
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v7 = EnsureWicDecodableImageStream(v14, &v15);
  v4 = v7;
  v8 = retaddr;
  if ( v7 >= 0 )
  {
    *(_QWORD *)v12 = 0LL;
    v7 = (*(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           v15,
           0LL,
           0LL,
           v12);
    v4 = v7;
    v8 = retaddr;
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      goto LABEL_13;
    }
    v9 = 8430LL;
  }
  else
  {
    v9 = 8426LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v8,
    (void *)v9,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v7);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_17:
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_18:
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2104,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return v4 >= 0;
}
