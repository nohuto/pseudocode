/*
 * XREFs of ?LaunchUriWithFallback@ActivityToastNotificationCallback@ToastNotification@@AEAAXPEAUHSTRING__@@0@Z
 * Callers:
 *     ??R_lambda_f0f613184e0e47442428064dff914436_@@QEBA@XZ
 * Callees:
 *     ??$ActivateInstance@UILauncherOptions@System@Windows@@@wil@@YA?AV?$com_ptr_t@UILauncherOptions@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$call_and_wait_for_completion@UILauncherStatics@System@Windows@@PEAUIUriRuntimeClass@Foundation@3@PEAUILauncherOptions@23@PEAPEAU?$IAsyncOperation@_N@53@$$ZPEAU453@PEAU623@@wil@@YA?A_PPEAUILauncherStatics@System@Windows@@P8123@EAAJPEAUIUriRuntimeClass@Foundation@3@PEAUILauncherOptions@23@PEAPEAU?$IAsyncOperation@_N@53@@Z$$QEAPEAU453@$$QEAPEAU623@@Z
 *     ??$GetActivationFactory@UILauncherStatics@System@Windows@@@wil@@YA?AV?$com_ptr_t@UILauncherStatics@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$GetActivationFactory@UIUriRuntimeClassFactory@Foundation@Windows@@@wil@@YA?AV?$com_ptr_t@UIUriRuntimeClassFactory@Foundation@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall ToastNotification::ActivityToastNotificationCallback::LaunchUriWithFallback(
        ToastNotification::ActivityToastNotificationCallback *this,
        HSTRING a2,
        HSTRING a3)
{
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  ToastNotification::ActivityToastNotificationCallback *v18; // [rsp+70h] [rbp+10h] BYREF
  __int64 v19; // [rsp+88h] [rbp+28h] BYREF

  v18 = this;
  wil::GetActivationFactory<Windows::Foundation::IUriRuntimeClassFactory>((const WCHAR *)&v13);
  v19 = 0LL;
  v5 = *v13;
  v19 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, __int64 *))(v5 + 48))(v13, a2, &v19);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      242LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v6,
      v11);
  }
  wil::ActivateInstance<Windows::System::ILauncherOptions>(&v12);
  if ( WindowsGetStringLen(a3) )
  {
    v18 = 0LL;
    v7 = *v13;
    v18 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, ToastNotification::ActivityToastNotificationCallback **))(v7 + 48))(
           v13,
           a3,
           &v18);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        249LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v8,
        v11);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, ToastNotification::ActivityToastNotificationCallback *))(*(_QWORD *)v12 + 128LL))(
           v12,
           v18);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        250LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v9,
        v11);
    }
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v18);
  }
  wil::GetActivationFactory<Windows::System::ILauncherStatics>((const WCHAR *)&v14);
  v15 = v12;
  v16 = v19;
  ___call_and_wait_for_completion_UILauncherStatics_System_Windows__PEAUIUriRuntimeClass_Foundation_3_PEAUILauncherOptions_23_PEAPEAU__IAsyncOperation__N_53___ZPEAU453_PEAU623__wil__YA_A_PPEAUILauncherStatics_System_Windows__P8123_EAAJPEAUIUriRuntimeClass_Foundation_3_PEAUILauncherOptions_23_PEAPEAU__IAsyncOperation__N_53__Z__QEAPEAU453___QEAPEAU623__Z(
    &v18,
    v14,
    v10,
    &v16,
    &v15);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v14);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v12);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v19);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v13);
}
