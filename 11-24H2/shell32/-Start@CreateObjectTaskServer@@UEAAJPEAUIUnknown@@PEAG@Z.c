/*
 * XREFs of ?Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x1801B9AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180080180 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BFD14 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800C06EC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-SetEvent@details@wil@@YAX0@ZU-$integral.c)
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801B9D78 (--1-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1801D1198 (--1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180211580 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802119FC (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ?StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x180211B40 (-StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180216BC0 (-SetEvent_scope_exit@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180222B04 (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18022D00C (-Destroy@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_T.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18022F830 (-reset@-$shared_object@V-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflecto.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CreateObjectTaskServer::Start(LPUNKNOWN pUnk, struct IUnknown *a2, unsigned __int16 *a3)
{
  wil::details *v4; // rax
  wil::details *v5; // rcx
  HRESULT v6; // eax
  unsigned int v7; // edi
  void *v8; // rdx
  int LastErrorFailHr; // eax
  void *v10; // rdx
  wil::details *v12; // [rsp+30h] [rbp-D0h] BYREF
  wil::details *v13; // [rsp+38h] [rbp-C8h] BYREF
  void **v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[272]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v16[8]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v17[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v14);
  v14 = &CoCreateInstanceAsSystemTelemetry::TaskServerStart::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerStart::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerStart *)&v14);
  v12 = 0LL;
  v4 = (wil::details *)OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v4 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v12,
      v4);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
    v7 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9C,
        (int)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      v14 = &CoCreateInstanceAsSystemTelemetry::TaskServerStart::`vftable';
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v14);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v17);
      wil::details::shared_object<wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v16);
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>(v15);
      return v7;
    }
  }
  _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
    &v12,
    &v13);
  v6 = CoRegisterClassObject(&CLSID_CreateObjectAsSystem, pUnk, 4u, 1u, (LPDWORD)&pUnk[3]);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v14);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (int)"shell\\shell32\\createobjecttask.cpp",
      (const char *)(unsigned int)v6);
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v13,
    v8);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v12,
    v10);
  CoCreateInstanceAsSystemTelemetry::TaskServerStart::~TaskServerStart((CoCreateInstanceAsSystemTelemetry::TaskServerStart *)&v14);
  return v7;
}
