/*
 * XREFs of ?ReturnFocus@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1EM_ReturnFocusActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReturnedToActiveApp@EM_ReturnFocusActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?ReturnedToLock@EM_ReturnFocusActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?StartActivity@EM_ReturnFocusActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CToastCenterExperienceManager::ReturnFocus(
        __int64 (__fastcall ****this)(__int64 a1, int *a2, __int64 a3))
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  HWND v3; // rdi
  int v4; // esi
  __int64 (__fastcall ***v5)(__int64, int *, __int64); // rdi
  __int64 (__fastcall *v6)(__int64, int *, __int64); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  void **v13; // [rsp+40h] [rbp-C0h] BYREF
  char v14[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v15; // [rsp+158h] [rbp+58h] BYREF
  char v16[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v13,
    (__int64)"EM_ReturnFocusActivity");
  v13 = &ToastCenterTelemetry::EM_ReturnFocusActivity::`vftable';
  ToastCenterTelemetry::EM_ReturnFocusActivity::StartActivity((ToastCenterTelemetry::EM_ReturnFocusActivity *)&v13);
  v3 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(this[16], v2);
  v4 = 0;
  if ( this[16] && this[82] && GetForegroundWindow() == v3 )
  {
    if ( *((_BYTE *)this + 408) )
    {
      v12[0] = 0LL;
      v5 = this[77];
      v6 = (*v5)[3];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), GUID *, GUID *, __int64 *))v6)(
             v5,
             &IID_ILockScreenViewManager,
             &GUID_053bf212_5a22_4a75_87eb_dfca4ea90e02,
             v12);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 1005LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
LABEL_13:
        ToastCenterTelemetry::EM_ReturnFocusActivity::~EM_ReturnFocusActivity((volatile signed __int32 **)&v13);
        return v8;
      }
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 80LL))(v12[0]);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 1006LL;
        goto LABEL_9;
      }
      ToastCenterTelemetry::EM_ReturnFocusActivity::ReturnedToLock((ToastCenterTelemetry::EM_ReturnFocusActivity *)&v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), __int64))(*this[82])[3])(
              this[82],
              0xFFFFLL);
      v8 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1011LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_13;
      }
      ToastCenterTelemetry::EM_ReturnFocusActivity::ReturnedToActiveApp((ToastCenterTelemetry::EM_ReturnFocusActivity *)&v13);
    }
  }
  else
  {
    v4 = -2147418113;
  }
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (ToastCenterTelemetry::EM_DisplaySettingsChangeActivity *)&v13,
    v4);
  v13 = &ToastCenterTelemetry::EM_ReturnFocusActivity::`vftable';
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v13);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v16);
  wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v15);
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  return 0LL;
}
