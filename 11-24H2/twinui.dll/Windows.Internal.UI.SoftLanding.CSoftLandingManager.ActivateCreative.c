/*
 * XREFs of ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative(__int64 a1, _FILETIME a2)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  unsigned int v5; // ebx
  _QWORD *v6; // rdi
  const struct _GUID *v7; // rcx
  int Instance; // eax
  int v9; // eax
  int v10; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v11; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  volatile int *v13; // rdx
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // r8
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v18; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v19; // [rsp+28h] [rbp-D8h] BYREF
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v22[42]; // [rsp+190h] [rbp+90h] BYREF
  volatile signed __int32 *v23[42]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+368h]

  if ( **(_DWORD **)(a1 + 472) == 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)(a1 + 200));
  }
  StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)&a2, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"PresentCreative");
  v21[0] = (volatile signed __int32 *)&SoftLandingTelemetry::PresentCreative::`vftable';
  SoftLandingTelemetry::PresentCreative::StartActivity((SoftLandingTelemetry::PresentCreative *)v21, StringRawBuffer);
  if ( !IsSoftLandingEnabled() )
  {
    v5 = -2147467225;
    goto LABEL_32;
  }
  v6 = (_QWORD *)(a1 + 184);
  if ( !*(_QWORD *)(a1 + 184) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 184));
    Instance = CCourtesyEngineFactory_CreateInstance(v7, (void **)(a1 + 184));
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        118LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_32;
    }
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 24LL))(*v6);
  if ( (*(_BYTE *)(*(_QWORD *)&a2 + 116LL) & 2) == 0 && (*(_BYTE *)(*(_QWORD *)&a2 + 60LL) & 2) == 0 && v9 )
  {
    LODWORD(v18) = v9;
    v19 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)WindowsGetStringRawBuffer(
                                                                          **(HSTRING **)&a2,
                                                                          0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
      (const unsigned __int16 **)&v19,
      (int *)&v18);
    v5 = -2147024726;
    goto LABEL_32;
  }
  v18 = 0LL;
  ++*(_DWORD *)(a1 + 176);
  v19 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)*v6;
  pftDueTime = a2;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v18);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
          &v18,
          (HSTRING **)&pftDueTime,
          &v19,
          (int *)(a1 + 176));
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      128LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_14:
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v18);
    goto LABEL_32;
  }
  v11 = v18;
  if ( *((_QWORD *)v18 + 8) || (*((_BYTE *)v18 + 252) & 2) != 0 || (*((_BYTE *)v18 + 196) & 2) != 0 )
  {
    v14 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(v18);
    v15 = v14;
    v5 = -2147319765;
    if ( v14 == -2147319765 )
    {
      goto LABEL_14;
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        135LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v18);
      v5 = v15;
      goto LABEL_32;
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v21);
  }
  else
  {
    if ( !dword_1804D2890 )
    {
      dword_1804D2890 = RegGetSoftLandingDWORDWithDefault(L"ActivationDelayTimeInMilliseconds", 0x3E8u);
      v11 = v18;
    }
    if ( dword_1804D357C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1804D357C);
      if ( dword_1804D357C == -1 )
      {
        dword_1804D3578 = *(_DWORD *)(a1 + 144);
        Init_thread_footer(&dword_1804D357C);
      }
      v11 = v18;
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_708cb3d92076b885a5130f22749c0bcc_::_lambda_invoker_cdecl_,
                        (PVOID)*((unsigned int *)v11 + 66),
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      ThreadpoolTimer);
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)dword_1804D2890);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v22,
      (__int64)v21,
      0);
    v22[0] = (volatile signed __int32 *)&SoftLandingTelemetry::PresentCreative::`vftable';
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v23,
      a1 + 200,
      *(_DWORD *)(a1 + 512) != 0);
    v23[0] = (volatile signed __int32 *)&SoftLandingTelemetry::PresentCreative::`vftable';
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
      (_QWORD *)(a1 + 200),
      (__int64)v22);
    SoftLandingTelemetry::PresentCreative::~PresentCreative(v23);
    SoftLandingTelemetry::PresentCreative::~PresentCreative(v22);
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 192), &pftDueTime, 0, 0);
  }
  if ( *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)(a1 + 168) != v18 )
  {
    v19 = v18;
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalAddRef(
      (__int64 *)&v19,
      v13);
    v19 = *(struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **)(a1 + 168);
    *(_QWORD *)(a1 + 168) = v16;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v19);
  }
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v18);
  v5 = 0;
LABEL_32:
  SoftLandingTelemetry::PresentCreative::~PresentCreative(v21);
  return v5;
}
