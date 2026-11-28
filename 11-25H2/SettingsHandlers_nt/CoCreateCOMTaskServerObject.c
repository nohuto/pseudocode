/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x180278C10
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x180278E04 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18003FDCC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800583F0 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     CoCreateInstance_0 @ 0x18005EAFD (CoCreateInstance_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180062B7C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1800F37B0 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801AD778 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1802783EC (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180278978 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x180278AE4 (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CoCreateCOMTaskServerObject(__int64 a1, __int64 a2, wil *a3, __int64 a4, int a5, LPVOID *a6)
{
  LPVOID *ppv; // rdi
  __int64 *v7; // rax
  const unsigned __int16 *v8; // rcx
  int Instance_0; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // eax
  struct IRegisteredTask *v13; // rcx
  void *v14; // rdx
  int v15; // eax
  void *v16; // rdx
  void *v17; // rdx
  HRESULT v18; // eax
  void *v19; // rdx
  void *v20; // rdx
  int v22; // [rsp+30h] [rbp-50h] BYREF
  const char *v23; // [rsp+38h] [rbp-48h]
  __int64 v24; // [rsp+40h] [rbp-40h]
  char v25; // [rsp+48h] [rbp-38h]
  _BYTE v26[48]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  wil *v28; // [rsp+A0h] [rbp+20h] BYREF

  v28 = a3;
  ppv = a6;
  *a6 = 0LL;
  v7 = wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_);
  v25 = 0;
  v22 = 0;
  v23 = "CoCreateCOMTaskServerObject";
  v24 = 0LL;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v26,
    (struct wil::details::IFailureCallback *)v7,
    (struct wil::CallContextInfo *)&v22,
    1);
  Instance_0 = WaitForEventIfPresent(v8);
  v10 = Instance_0;
  if ( Instance_0 >= 0 )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_CreateObjectAsSystem,
                   0LL,
                   4u,
                   &GUID_75121952_e0d0_43e5_9380_1d80483acf72,
                   ppv);
    v10 = Instance_0;
    if ( Instance_0 < 0 )
    {
      if ( Instance_0 != -2147221164 )
      {
        v11 = 100LL;
        goto LABEL_6;
      }
      v28 = 0LL;
      event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&v28, 1, L"Global\\ShellCreateObjectTaskReadyEvent");
      v10 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
      if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v28,
          v14);
        goto LABEL_18;
      }
      v15 = RunTaskSchedulerTask(v13);
      v10 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6E,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v15);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v28,
          v16);
        goto LABEL_18;
      }
      if ( !wil::handle_wait(v28, (void *)0x7530) )
      {
        v10 = -2147023436;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6F,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)0x800705B4LL);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v28,
          v17);
        goto LABEL_18;
      }
      v18 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
      v10 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x71,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v18);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v28,
          v20);
        goto LABEL_18;
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v28,
        v19);
    }
    v10 = 0;
    goto LABEL_18;
  }
  v11 = 96LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)(unsigned int)Instance_0);
LABEL_18:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v22);
  return v10;
}
