/*
 * XREFs of ?_SnapApplicationToLocation@CApplicationFrameService@@AEAAJPEAUIImmersiveApplication@@W4SNAP_LOCATION@@@Z
 * Callers:
 *     ?OnCommand@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callees:
 *     ??$FrameSnapInvoked@PEBGPEBGI@CAppManagerTelemetry@@SAX$$QEAPEBG0$$QEAI@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@CAppManagerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationFrameService::_SnapApplicationToLocation(
        RTL_SRWLOCK *a1,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3),
        unsigned int a3)
{
  void **v6; // rax
  struct IApplicationView **v7; // r9
  int ViewForApplication; // ebx
  __int64 v9; // rdx
  void **v10; // rax
  unsigned __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, int *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, int *, __int64 *); // rbx
  void *v19; // [rsp+30h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-31h] BYREF
  struct IApplicationView *v21; // [rsp+40h] [rbp-29h] BYREF
  const WCHAR *v22; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h]
  __int64 v24; // [rsp+58h] [rbp-11h]
  const WCHAR *v25; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+68h] [rbp-1h]
  __int64 v27; // [rsp+70h] [rbp+7h]
  const WCHAR *v28; // [rsp+78h] [rbp+Fh] BYREF
  const WCHAR *v29; // [rsp+80h] [rbp+17h] BYREF
  int v30[4]; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v21 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
  v6 = CWRLObjectWithGITSite::SiteUnk(a1, &v19);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication((IUnknown *)*v6, a2, &v21, v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  if ( ViewForApplication >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v10 = CWRLObjectWithGITSite::SiteUnk(a1, &v19);
    ViewForApplication = IUnknown_QueryService(
                           (IUnknown *)*v10,
                           &GUID_fff59320_db70_4865_8fed_8b502d692f12,
                           &GUID_fff59320_db70_4865_8fed_8b502d692f12,
                           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
    if ( ViewForApplication < 0 )
    {
      v9 = 1383LL;
      goto LABEL_5;
    }
    *(_OWORD *)v30 = 0LL;
    v12 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, _QWORD, _QWORD, int *))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            v21,
            a3,
            0LL,
            v30);
    ViewForApplication = v12;
    if ( v12 < 0 )
    {
      v11 = (unsigned int)v12;
      v9 = 1386LL;
      goto LABEL_6;
    }
    if ( CAppManagerTelemetry::IsEnabled(v13) )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v14 = (*a2)[4];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64 *), const WCHAR **))v14)(a2, &v25);
      ViewForApplication = v15;
      if ( v15 < 0 )
      {
        v16 = 1393LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          (const char *)(unsigned int)v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        goto LABEL_17;
      }
      v17 = (*a2)[15];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      v15 = v17((__int64)a2, 0LL, (__int64 *)&v22);
      ViewForApplication = v15;
      if ( v15 < 0 )
      {
        v16 = 1394LL;
        goto LABEL_12;
      }
      LODWORD(v19) = a3;
      v28 = v22;
      v29 = v25;
      CAppManagerTelemetry::FrameSnapInvoked<unsigned short const *,unsigned short const *,unsigned int>(
        &v29,
        &v28,
        (int *)&v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
    ViewForApplication = 0;
    goto LABEL_17;
  }
  v9 = 1382LL;
LABEL_5:
  v11 = (unsigned int)ViewForApplication;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)v11);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
  return (unsigned int)ViewForApplication;
}
