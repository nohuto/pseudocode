/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18002B018
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800F44C0 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::operator() @ 0x180359B20 (_lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x18002B600 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002C430 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18002C4EC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002C5BC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_18002C5BC.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18002C680 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035F00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180037B30 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F8D9C (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180100498 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801085B0 (--1-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@_ea_1801085B0.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall TabletModeController::HandleSwitchModeTelemetry(CWRLObjectWithGITSite *a1, int a2, int a3)
{
  bool v6; // si
  void **v7; // rax
  bool v8; // bl
  void *v9; // rcx
  void *v10; // rbx
  int (__fastcall *v11)(void *, void **); // rdi
  void *v12; // rbx
  int (__fastcall *v13)(void *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v14; // rbx
  void (__fastcall *v15)(__int64, LPVOID *); // rdi
  void **v16; // rax
  bool v17; // bl
  void *v18; // rcx
  const WCHAR *pszPath; // rbx
  const WCHAR *v20; // rbx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  void *v27; // [rsp+58h] [rbp-A8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A0h] BYREF
  void *v29; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  void **v33; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v34[272]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v35[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v36[48]; // [rsp+1B0h] [rbp+B0h] BYREF
  void **v37; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v38[272]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v39[8]; // [rsp+2F8h] [rbp+1F8h] BYREF
  _BYTE v40[48]; // [rsp+300h] [rbp+200h] BYREF
  void **v41; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v42[272]; // [rsp+338h] [rbp+238h] BYREF
  _BYTE v43[8]; // [rsp+448h] [rbp+348h] BYREF
  _BYTE v44[48]; // [rsp+450h] [rbp+350h] BYREF

  v25 = 0;
  pv = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v6 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v7 = CWRLObjectWithGITSite::SiteUnk(a1, &v23);
  v8 = IUnknown_QueryService(
         (IUnknown *)*v7,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut) >= 0;
  v9 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v8 )
  {
    v23 = 0LL;
    v10 = ppvOut;
    v11 = *(int (__fastcall **)(void *, void **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    if ( v11(v10, &v23) >= 0 && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v25) >= 0 )
    {
      v26 = 0LL;
      v12 = v23;
      v13 = *(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      if ( v13(v12, 0LL, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v26) >= 0 )
      {
        v14 = v26;
        v15 = *(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v26 + 136LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v31 = -1LL;
        v32 = -1LL;
        v15(v14, &pv);
        v29 = 0LL;
        v6 = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v26, &v29) >= 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  }
  v24 = 0;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v16 = CWRLObjectWithGITSite::SiteUnk(a1, &v29);
  v17 = IUnknown_QueryService(
          (IUnknown *)*v16,
          (const GUID *const)&SID_VirtualDesktopManager,
          &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
          &v27) >= 0;
  v18 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v17 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v27 + 24LL))(v27, &v24);
  if ( *((_BYTE *)a1 + 592) )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v41);
    v41 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v41);
    *((_BYTE *)a1 + 592) = 0;
    v20 = (const WCHAR *)pv;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      &v33,
      "TMCSwitchMode");
    v33 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
      (TabletModeControllerTelemetry::TMCSwitchMode *)&v33,
      a3,
      a2,
      v25,
      v20,
      v6,
      v24);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v37);
    v37 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=((char *)a1 + 256, &v37);
    v37 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v37);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v40);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v39);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v38);
    *((_BYTE *)a1 + 592) = 1;
    v33 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v33);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v36);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v35);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v34);
    v41 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v41);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v44);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v43);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v42);
  }
  else
  {
    pszPath = (const WCHAR *)pv;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      &v33,
      "TMCSwitchMode");
    v33 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
      (TabletModeControllerTelemetry::TMCSwitchMode *)&v33,
      a3,
      a2,
      v25,
      pszPath,
      v6,
      v24);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v37);
    v37 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=((char *)a1 + 256, &v37);
    v37 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v37);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v40);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v39);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v38);
    *((_BYTE *)a1 + 592) = 1;
    v33 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v33);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v36);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v35);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v34);
  }
  v21 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
