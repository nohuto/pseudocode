/*
 * XREFs of ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 * Callers:
 *     _lambda_73bca28b4d92a1291c49cf8f8a9be4e0_::operator()
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_969bc20e60ce3cfb522e54902316147a___1_long_::Invoke
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ?_ContinueSwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@VSwitchAsyncWorker@CAppViewManagerTelemetry@@PEAUIAsyncCallback@@@Z
 *     ?_EvaluateFrameworkViewTypeForSwitchHelper@CAppViewManager@@AEAAJPEAUHWND__@@0PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEA_N@Z
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Split@SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA?AV12@XZ
 *     ?StartActivity@SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb___1_long___lambda_4eb51ed923c3c5026d1aa1b932d3fcbb___
 *     wil::details::lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___::_lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___
 *     wil::details::lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___::lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppViewManager::_SwitchAsyncWorker(
        CAppViewManager *a1,
        HWND a2,
        HWND a3,
        int a4,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a5,
        struct IAsyncCallback *a6)
{
  __int64 v10; // rcx
  int v11; // ebx
  __int64 *v12; // rax
  volatile int *v13; // rdx
  struct IAsyncCallback *v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // ebx
  CAppViewManagerTelemetry::SwitchAsyncWorker *v17; // rax
  __int64 v19; // [rsp+30h] [rbp-D0h]
  bool v20; // [rsp+40h] [rbp-C0h] BYREF
  struct IAsyncCallback *v21; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v24[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v26[42]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v27[42]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v28; // [rsp+310h] [rbp+210h]
  __int64 v29[3]; // [rsp+320h] [rbp+220h] BYREF
  int v30; // [rsp+338h] [rbp+238h]
  void **v31; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v32[344]; // [rsp+490h] [rbp+390h] BYREF
  struct IAsyncCallback *v33; // [rsp+5E8h] [rbp+4E8h]
  volatile signed __int32 *v34[42]; // [rsp+5F0h] [rbp+4F0h] BYREF
  volatile signed __int32 *v35[42]; // [rsp+740h] [rbp+640h] BYREF

  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v26,
    (__int64)"SwitchAsyncWorker");
  v26[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::SwitchAsyncWorker::`vftable';
  CAppViewManagerTelemetry::SwitchAsyncWorker::StartActivity((CAppViewManagerTelemetry::SwitchAsyncWorker *)v26);
  v20 = 0;
  CIAMGlobals::AcquireExclusive(v10, &v22);
  v11 = CAppViewManager::_EvaluateFrameworkViewTypeForSwitchHelper(a1, a2, a3, a5, &v20);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
  if ( v11 >= 0 && v20 )
  {
    v22 = (RTL_SRWLOCK *)a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
    CAppViewManagerTelemetry::SwitchAsyncWorker::Split((__int64)v26, v35);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v34,
      (__int64)v35);
    v34[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::SwitchAsyncWorker::`vftable';
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v27,
      (__int64)v34);
    v27[0] = &CAppViewManagerTelemetry::SwitchAsyncWorker::`vftable';
    v28 = 1;
    v21 = a6;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
    v29[0] = (__int64)a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v29);
    v29[1] = (__int64)a2;
    v29[2] = (__int64)a3;
    v30 = a4 | 2;
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v31,
      (__int64)v35);
    v31 = &CAppViewManagerTelemetry::SwitchAsyncWorker::`vftable';
    wil::details::lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___::lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___(
      (__int64)v32,
      (__int64)v27);
    v33 = a6;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    wil::details::lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___::_lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___((CAppViewManagerTelemetry::SwitchAsyncWorker *)v27);
    v12 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb___1_long___lambda_4eb51ed923c3c5026d1aa1b932d3fcbb___(
            (__int64 *)&v21,
            v29);
    v14 = (struct IAsyncCallback *)*v12;
    v23 = *v12;
    *v12 = 0LL;
    v15 = (__int64)v21;
    if ( v21 )
    {
      v21 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(
        v15,
        v13);
    }
    v24[0] = 0;
    v24[1] = 0;
    v25 = 0LL;
    v16 = CAppViewManager::_ShowViewAsyncWorker(
            a1,
            a3,
            a2,
            (const struct CAppViewManager::ShowViewAsyncOptions *)v24,
            0LL,
            v14,
            0LL);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v26, v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_((__int64)v29);
    CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v34);
    CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  else
  {
    v17 = (CAppViewManagerTelemetry::SwitchAsyncWorker *)CAppViewManagerTelemetry::SwitchAsyncWorker::Split(
                                                           (__int64)v26,
                                                           v27);
    v16 = CAppViewManager::_ContinueSwitchAsyncWorker((__int64)a1, a2, a3, a4, v17, a6, v19);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v26, v16);
  }
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v26);
  return v16;
}
