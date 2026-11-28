/*
 * XREFs of ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x18003CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180015120 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035EF0 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180036B9C (-reset@-$shared_object@V-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0.c)
 *     ??1?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180036C28 (--1-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180036D54 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18003BC1C (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x18003C958 (-StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003CD64 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::OnGameFocusChange(QuietHoursService *this, char a2)
{
  DWORD v4; // edx
  void **v6; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v7[272]; // [rsp+28h] [rbp-160h] BYREF
  volatile signed __int32 *v8; // [rsp+138h] [rbp-50h] BYREF
  _BYTE v9[48]; // [rsp+140h] [rbp-48h] BYREF

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v6,
    "OnGameFocusChange");
  v6 = &QuietHoursServiceTraceProvider::OnGameFocusChange::`vftable';
  a2 = a2 != 0;
  QuietHoursServiceTraceProvider::OnGameFocusChange::StartActivity(
    (QuietHoursServiceTraceProvider::OnGameFocusChange *)&v6,
    a2);
  *((_BYTE *)this + 352) = a2;
  QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)((char *)this - 88));
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)&v6,
    v4);
  v6 = &QuietHoursServiceTraceProvider::OnGameFocusChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v6);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v9);
  wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v8);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)v7);
  return 0LL;
}
