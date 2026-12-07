/*
 * XREFs of CoCreateCOMTaskServerObject
 * Callers:
 *     CoCreateInstanceAsSystem
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z
 *     CoCreateInstance_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CoCreateCOMTaskServerObject(
        __int64 a1,
        __int64 a2,
        wil::details *a3,
        __int64 a4,
        int a5,
        LPVOID *a6)
{
  LPVOID *ppv; // rdi
  __int64 *v7; // rax
  const unsigned __int16 *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT Instance_0; // eax
  int v12; // eax
  const unsigned __int16 *v13; // rcx
  __int64 v14; // rdx
  wil::details *v15; // rbx
  void *v16; // rdx
  void *v18; // rdx
  void *v19; // rdx
  int v20; // [rsp+30h] [rbp-50h] BYREF
  const char *v21; // [rsp+38h] [rbp-48h]
  __int64 v22; // [rsp+40h] [rbp-40h]
  char v23; // [rsp+48h] [rbp-38h]
  _BYTE v24[48]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  wil::details *v26; // [rsp+A0h] [rbp+20h] BYREF

  v26 = a3;
  ppv = a6;
  *a6 = 0LL;
  v7 = wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_);
  v23 = 0;
  v20 = 0;
  v21 = "CoCreateCOMTaskServerObject";
  v22 = 0LL;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v24,
    (struct wil::details::IFailureCallback *)v7,
    (struct wil::CallContextInfo *)&v20,
    1);
  v9 = WaitForEventIfPresent(v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      96LL,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v9);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v20);
    return v10;
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
  v10 = Instance_0;
  if ( Instance_0 >= 0 )
  {
    goto LABEL_19;
  }
  if ( Instance_0 != -2147221164 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      100LL,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)Instance_0);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v20);
    return v10;
  }
  v26 = 0LL;
  v12 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          &v26,
          1,
          L"Global\\ShellCreateObjectTaskReadyEvent");
  v10 = v12;
  if ( v12 < 0 )
  {
    v14 = 107LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v12);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v26,
      v19);
LABEL_20:
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v20);
    return v10;
  }
  v12 = RunTaskSchedulerTask(v13);
  v10 = v12;
  if ( v12 < 0 )
  {
    v14 = 110LL;
    goto LABEL_17;
  }
  v15 = v26;
  if ( wil::handle_wait(v26, (void *)0x7530) )
  {
    v12 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
    v10 = v12;
    if ( v12 < 0 )
    {
      v14 = 113LL;
      goto LABEL_17;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v26,
      v18);
LABEL_19:
    v10 = 0;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    111LL,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)0x800705B4LL);
  if ( v15 )
  {
    wil::details::CloseHandle(v15, v16);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v20);
  return 2147943860LL;
}
