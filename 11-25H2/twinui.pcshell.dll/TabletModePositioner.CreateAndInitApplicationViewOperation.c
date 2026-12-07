/*
 * XREFs of ?CreateAndInitApplicationViewOperation@TabletModePositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TabletModePositioner::CreateAndInitApplicationViewOperation(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        struct IApplicationViewOperation **a3)
{
  __int64 v5; // rbx
  unsigned int v6; // ebx
  __int64 v7; // rsi
  void (__fastcall *v8)(__int64, __int64, __int64 *); // rdi
  struct IApplicationView *v9; // rcx
  int v10; // eax
  _BYTE v12[24]; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IApplicationViewTitlebarConfiguration *v14; // [rsp+88h] [rbp+38h] BYREF
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF
  __int64 v16; // [rsp+98h] [rbp+48h] BYREF

  v14 = a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v16);
  v5 = v16;
  if ( v16 )
  {
    *(_DWORD *)(v16 + 108) = 255;
    *(_DWORD *)(v5 + 112) = 23;
    *(_DWORD *)(v5 + 168) = 1;
    *(_DWORD *)(v5 + 192) = 0;
    *(_QWORD *)(v5 + 212) = 0LL;
    *(_QWORD *)(v5 + 220) = 0LL;
    *(_QWORD *)(v5 + 196) = 0LL;
    *(_QWORD *)(v5 + 204) = 0LL;
    *(_BYTE *)(v5 + 228) = 1;
    *(_QWORD *)(v5 + 232) = 0LL;
    v15 = 0LL;
    v7 = *((_QWORD *)this + 56);
    v8 = *(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v8(v7, 2LL, &v15);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(v5 + 176), v15);
    *(_QWORD *)v12 = 0LL;
    *(__m128i *)&v12[8] = _mm_load_si128((const __m128i *)&_xmm);
    *(_OWORD *)(v5 + 124) = 0LL;
    *(_OWORD *)(v5 + 140) = *(_OWORD *)v12;
    *(_QWORD *)(v5 + 156) = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v12[8], *(__m128d *)&v12[8]);
    *(_DWORD *)(v5 + 164) = 0;
    *(_BYTE *)(v5 + 120) = 1;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    TabletModePositioner::CreateTitlebarConfiguration(v9, &v14);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(v5 + 184), (__int64)v14);
    *(_DWORD *)(v5 + 116) = 1;
    v10 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>>(
            v5,
            &GUID_cc6192be_2002_4cd1_a603_e3b6795b4000,
            a3);
    v6 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2996LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2965LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(&v16);
  return v6;
}
