/*
 * XREFs of ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x180019228
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18001889C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800166E8 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x180018354 (IsUserSidAssignedAccessMultiApp.c)
 *     ??$?0$$V@QueryAssignedAccessType@WindowMessageServiceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800183B0 (--$-0$$V@QueryAssignedAccessType@WindowMessageServiceTelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180018480 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800184F0 (-reset@-$shared_object@V-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035EF0 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801034E0 (-Destroy@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180109934 (--1-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(HotKeyRegistrationFilterFactory *this)
{
  BOOL v1; // ebx
  bool v2; // bl
  HLOCAL hMem; // [rsp+20h] [rbp-E0h] BYREF
  void **v5; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v6[272]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v7; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v8[48]; // [rsp+150h] [rbp+50h] BYREF

  WindowMessageServiceTelemetry::QueryAssignedAccessType::QueryAssignedAccessType((WindowMessageServiceTelemetry::QueryAssignedAccessType *)&v5);
  hMem = 0LL;
  if ( (int)GetCurrentUserSidString((LPWSTR *)&hMem) < 0 )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v5, -2147467259);
    if ( hMem )
      LocalFree(hMem);
    v2 = 0;
  }
  else
  {
    v1 = IsUserSidAssignedAccessMultiApp((__int64)hMem);
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v5, 0);
    v2 = v1;
    if ( hMem )
      LocalFree(hMem);
  }
  v5 = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v5);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::shared_object<wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v7);
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>(v6);
  return v2;
}
