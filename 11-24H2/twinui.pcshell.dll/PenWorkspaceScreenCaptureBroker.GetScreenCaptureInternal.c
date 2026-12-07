/*
 * XREFs of ?GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z
 * Callers:
 *     ?GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@PEAUHMONITOR__@@@Z
 *     ?GetScreenCaptureWithWICBitmap@PenWorkspaceScreenCaptureBroker@@UEAAJPEAUHMONITOR__@@PEAPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z
 * Callees:
 *     ??$reset@VDDAScreenCapture@@$0A@@?$shared_ptr@VDDAScreenCapture@@@std@@QEAAXPEAVDDAScreenCapture@@@Z
 *     ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PenWorkspaceScreenCaptureBroker::GetScreenCaptureInternal(
        PenWorkspaceScreenCaptureBroker *this,
        HMONITOR a2,
        struct IStream **a3,
        struct IWICBitmapSource **a4)
{
  DDAScreenCapture **v6; // rdi
  int v7; // eax
  int ScreenCaptureAsWicBitmapSource; // ebx
  HRESULT Instance; // eax
  DDAScreenCapture *v10; // rbx
  IStream *v11; // r8
  int StreamOfWICBitmapSourceWithOptions; // eax
  struct IWICImagingFactory *v13; // rbx
  HRESULT (__stdcall *CreateFormatConverter)(IWICImagingFactory *, IWICFormatConverter **); // rdi
  int v15; // eax
  __int64 v16; // rdx
  struct DDAScreenCapture *v17; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  struct IWICImagingFactory *v20[2]; // [rsp+40h] [rbp-20h] BYREF
  GUID v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IWICBitmapSource *v23; // [rsp+80h] [rbp+20h] BYREF
  struct DDAScreenCapture *v24; // [rsp+98h] [rbp+38h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  v6 = (DDAScreenCapture **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
LABEL_7:
    v20[0] = 0LL;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)v20);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_7b816b45_1996_4476_b132_de9e247c8af0,
                 (LPVOID *)v20);
    ScreenCaptureAsWicBitmapSource = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        89LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
        (const char *)(unsigned int)Instance);
LABEL_21:
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)v20);
      return (unsigned int)ScreenCaptureAsWicBitmapSource;
    }
    v23 = 0LL;
    v10 = *v6;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v23);
    ScreenCaptureAsWicBitmapSource = DDAScreenCapture::GetScreenCaptureAsWicBitmapSource(v10, v20[0], &v23);
    if ( ScreenCaptureAsWicBitmapSource < 0 )
    {
LABEL_10:
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v23);
      goto LABEL_21;
    }
    v21 = GUID_WICPixelFormat32bppBGRA;
    StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(v20[0], v23, v11, &v21, (__int64)ppv, a3);
    ScreenCaptureAsWicBitmapSource = StreamOfWICBitmapSourceWithOptions;
    if ( StreamOfWICBitmapSourceWithOptions < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        99LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
        (const char *)(unsigned int)StreamOfWICBitmapSourceWithOptions);
      goto LABEL_10;
    }
    if ( a4 )
    {
      v24 = 0LL;
      v13 = v20[0];
      CreateFormatConverter = v20[0]->lpVtbl->CreateFormatConverter;
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v24);
      v15 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct DDAScreenCapture **))CreateFormatConverter)(
              v13,
              &v24);
      ScreenCaptureAsWicBitmapSource = v15;
      if ( v15 < 0 )
      {
        v16 = 105LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v24);
        goto LABEL_10;
      }
      v15 = (*(__int64 (__fastcall **)(struct DDAScreenCapture *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v24 + 64LL))(
              v24,
              v23,
              &GUID_WICPixelFormat32bppPBGRA,
              0LL,
              0LL,
              0LL,
              1);
      ScreenCaptureAsWicBitmapSource = v15;
      if ( v15 < 0 )
      {
        v16 = 112LL;
        goto LABEL_16;
      }
      v17 = v24;
      v24 = 0LL;
      *a4 = (struct IWICBitmapSource *)v17;
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v24);
    }
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v23);
    ScreenCaptureAsWicBitmapSource = 0;
    goto LABEL_21;
  }
  v24 = 0LL;
  v7 = DDAScreenCapture::CreateInstance(&v24, a2);
  ScreenCaptureAsWicBitmapSource = v7;
  if ( v7 >= 0 )
  {
    std::shared_ptr<DDAScreenCapture>::reset<DDAScreenCapture,0>(v6, v24);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    80LL,
    (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)ScreenCaptureAsWicBitmapSource;
}
