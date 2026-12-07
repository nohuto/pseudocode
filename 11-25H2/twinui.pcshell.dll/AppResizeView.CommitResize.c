/*
 * XREFs of ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?OnKeyDown@AppResizeView@@UEAAJK@Z
 *     ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z
 * Callees:
 *     ?Cleanup@AppResizeView@@AEAAXXZ
 *     ?Hide@AppResizeView@@UEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayoutOperation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppResizeView::CommitResize(AppResizeView *this, const struct Geometry::CPoint *a2)
{
  int v4; // eax
  unsigned int v5; // r14d
  AppResizeView *v6; // rdi
  volatile int *v7; // rdx
  __int64 v8; // rdx
  HRESULT Service; // eax
  volatile int *v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  volatile int *v14; // rdx
  __int64 v15; // rdx
  volatile int *v16; // rdx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+28h] [rbp-48h] BYREF
  void *ppvOut[3]; // [rsp+30h] [rbp-40h] BYREF
  char v21; // [rsp+48h] [rbp-28h]
  _BYTE v22[24]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !*((_BYTE *)this + 96) )
  {
    *((_BYTE *)this + 96) = 1;
    v18 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 8) + 32LL))(
                       *((_QWORD *)this + 8),
                       v22);
    ppvOut[1] = this;
    ppvOut[2] = &v18;
    v21 = 1;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 104LL))(*((_QWORD *)this + 7));
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    v4 = AppResizeView::QueryResizeApps((__int64)this, v18, (__int64)a2, &v19);
    v5 = v4;
    v6 = (AppResizeView *)((char *)this + 24);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        552LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
      LOBYTE(v7) = 1;
      AppResizeView::Hide(v6, v7);
      AppResizeView::Cleanup(this, v8);
      TabletModeTelemetry::TMAppResize::Stop((__int64)this + 152, v18);
      return v5;
    }
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    Service = IUnknown_QueryService(
                *((IUnknown **)this + 2),
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                ppvOut);
    v5 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        555LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)Service);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
      LOBYTE(v11) = 1;
      AppResizeView::Hide(v6, v11);
      AppResizeView::Cleanup(this, v12);
      TabletModeTelemetry::TMAppResize::Stop((__int64)this + 152, v18);
      return v5;
    }
    v13 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut[0] + 88LL))(ppvOut[0], v19);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        556LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
      LOBYTE(v14) = 1;
      AppResizeView::Hide(v6, v14);
      AppResizeView::Cleanup(this, v15);
      TabletModeTelemetry::TMAppResize::Stop((__int64)this + 152, v18);
      return v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    LOBYTE(v16) = 1;
    AppResizeView::Hide(v6, v16);
    AppResizeView::Cleanup(this, v17);
    TabletModeTelemetry::TMAppResize::Stop((__int64)this + 152, v18);
  }
  return 0LL;
}
