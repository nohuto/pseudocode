/*
 * XREFs of ?InitializeDisplayManager@CAnalogCompositorManager@@AEAAXXZ
 * Callers:
 *     ?OnHolographicDisplayCalibrationDriverDetected@CAnalogCompositorManager@@AEAAXXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$GetActivationFactory@UIDisplayManagerStatics@Core@Display@Devices@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDisplayManagerStatics@Core@Display@Devices@1@@Z
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnMonitorChangedNotification@CAnalogCompositorManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Devices::Display::Core::DisplayManager___Windows::Devices::Display::Core::DisplayManagerChangedEventArgs_____lambda_b46eae7c97fd0c0221a3f2c2069b78bc___
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Devices::Display::Core::DisplayManager___Windows::Devices::Display::Core::DisplayManagerDisabledEventArgs_____lambda_4f72ee05bd0124e78352738e10539777___
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Devices::Display::Core::DisplayManager___Windows::Devices::Display::Core::DisplayManagerEnabledEventArgs_____lambda_77212a9e6487372bbfeab6a574df83fb___
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Devices::Display::Core::DisplayManager___Windows::Devices::Display::Core::DisplayManagerPathsFailedOrInvalidatedEventArgs_____lambda_30e9d5213486065023276bc34b6ef1c0___
 */

// Hidden C++ exception states: #wind=9
void __fastcall CAnalogCompositorManager::InitializeDisplayManager(CAnalogCompositorManager *this)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  int v4; // eax
  PVOID Ptr; // rbx
  __int64 (__fastcall *v6)(PVOID, _QWORD, char *); // rdi
  _QWORD *v7; // r15
  int v8; // eax
  void *v9; // rdx
  wil::details::in1diag3 *v10; // r9
  volatile int *v11; // rbx
  int v12; // eax
  void *v13; // rdx
  wil::details::in1diag3 *v14; // r9
  volatile int *v15; // r14
  int v16; // eax
  void *v17; // rdx
  wil::details::in1diag3 *v18; // r9
  volatile int *v19; // rsi
  int v20; // eax
  void *v21; // rdx
  wil::details::in1diag3 *v22; // r9
  volatile int *v23; // rdi
  int v24; // eax
  int v25; // eax
  RTL_SRWLOCK *Instance; // rax
  int v27; // eax
  RTL_SRWLOCK v28; // [rsp+20h] [rbp-50h] BYREF
  volatile int *v29; // [rsp+28h] [rbp-48h] BYREF
  volatile int *v30; // [rsp+30h] [rbp-40h] BYREF
  volatile int *v31; // [rsp+38h] [rbp-38h] BYREF
  volatile int *v32; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v34; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v28.Ptr = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Devices.Display.Core.DisplayManager",
    0x2Cu,
    0x2Bu);
  v2 = v34;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
  v4 = Windows::Foundation::GetActivationFactory<Windows::Devices::Display::Core::IDisplayManagerStatics>(
         v2,
         (__int64)&v28,
         v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      256LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)(unsigned int)v4,
      (int)v28.Ptr);
  }
  Ptr = v28.Ptr;
  v6 = *(__int64 (__fastcall **)(PVOID, _QWORD, char *))(*(_QWORD *)v28.Ptr + 48LL);
  v7 = (_QWORD *)((char *)this + 80);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 10);
  v8 = v6(Ptr, 0LL, (char *)this + 80);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      257LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)(unsigned int)v8,
      (int)v28.Ptr);
  }
  wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Devices::Display::Core::DisplayManager___Windows::Devices::Display::Core::DisplayManagerChangedEventArgs_____lambda_b46eae7c97fd0c0221a3f2c2069b78bc___(
    &v29,
    v9);
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v29) )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(
      v10,
      266LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)v10);
  }
  v11 = v29;
  v12 = (*(__int64 (__fastcall **)(_QWORD, volatile int *, char *))(*(_QWORD *)*v7 + 152LL))(
          *v7,
          v29,
          (char *)this + 88);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      267LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)(unsigned int)v12,
      (int)v28.Ptr);
  }
  wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Devices::Display::Core::DisplayManager___Windows::Devices::Display::Core::DisplayManagerEnabledEventArgs_____lambda_77212a9e6487372bbfeab6a574df83fb___(
    &v30,
    v13);
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v30) )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(
      v14,
      274LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)v14);
  }
  v15 = v30;
  v16 = (*(__int64 (__fastcall **)(_QWORD, volatile int *, char *))(*(_QWORD *)*v7 + 120LL))(
          *v7,
          v30,
          (char *)this + 96);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      275LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)(unsigned int)v16,
      (int)v28.Ptr);
  }
  wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Devices::Display::Core::DisplayManager___Windows::Devices::Display::Core::DisplayManagerDisabledEventArgs_____lambda_4f72ee05bd0124e78352738e10539777___(
    &v31,
    v17);
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v31) )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(
      v18,
      282LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)v18);
  }
  v19 = v31;
  v20 = (*(__int64 (__fastcall **)(_QWORD, volatile int *, char *))(*(_QWORD *)*v7 + 136LL))(
          *v7,
          v31,
          (char *)this + 104);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      283LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)(unsigned int)v20,
      (int)v28.Ptr);
  }
  wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Devices::Display::Core::DisplayManager___Windows::Devices::Display::Core::DisplayManagerPathsFailedOrInvalidatedEventArgs_____lambda_30e9d5213486065023276bc34b6ef1c0___(
    &v32,
    v21);
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v32) )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(
      v22,
      290LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)v22);
  }
  v23 = v32;
  v24 = (*(__int64 (__fastcall **)(_QWORD, volatile int *, char *))(*(_QWORD *)*v7 + 168LL))(
          *v7,
          v32,
          (char *)this + 112);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      291LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)(unsigned int)v24,
      (int)v28.Ptr);
  }
  v25 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 184LL))(*v7);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      293LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)(unsigned int)v25,
      (int)v28.Ptr);
  }
  Instance = (RTL_SRWLOCK *)CAnalogCompositorManager::GetInstance();
  v27 = CAnalogCompositorManager::OnMonitorChangedNotification(Instance);
  if ( v27 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      296LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
      (const char *)(unsigned int)v27);
  }
  if ( v23 )
  {
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( v19 )
  {
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
}
