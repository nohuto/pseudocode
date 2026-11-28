/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x18003D564
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1800A803C (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18000C158 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000C2F0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035EF0 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180036CF4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18003D770 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x18003D7AC (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsS.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18003D850 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x18003D8F8 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18003D940 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18003DA64 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180106EC0 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     CoCreateInstance_0 @ 0x180112667 (CoCreateInstance_0.c)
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
  struct wil::details::IFailureCallback *v7; // rax
  unsigned int v8; // edx
  const unsigned __int16 *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  HRESULT Instance_0; // eax
  HRESULT v13; // eax
  const unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // r8d
  int v17; // r9d
  wil::details *v18; // rbx
  void *v19; // rdx
  void *v21; // rdx
  void *v22; // rdx
  int v23; // [rsp+30h] [rbp-50h] BYREF
  const char *v24; // [rsp+38h] [rbp-48h]
  __int64 v25; // [rsp+40h] [rbp-40h]
  char v26; // [rsp+48h] [rbp-38h]
  _BYTE v27[48]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  wil::details *v29; // [rsp+A0h] [rbp+20h] BYREF

  v29 = a3;
  ppv = a6;
  *a6 = 0LL;
  v7 = (struct wil::details::IFailureCallback *)wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(
                                                  a1,
                                                  _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_);
  v26 = 0;
  v23 = 0;
  v24 = "CoCreateCOMTaskServerObject";
  v25 = 0LL;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v27,
    v7,
    (struct wil::CallContextInfo *)&v23,
    1);
  v10 = WaitForEventIfPresent(v9, v8);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v10);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v23);
    return v11;
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
  v11 = Instance_0;
  if ( Instance_0 >= 0 )
    goto LABEL_19;
  if ( Instance_0 != -2147221164 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)Instance_0);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v23);
    return v11;
  }
  v29 = 0LL;
  v13 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          &v29,
          1LL,
          L"Global\\ShellCreateObjectTaskReadyEvent");
  v11 = v13;
  if ( v13 < 0 )
  {
    v15 = 107LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v13);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v29,
      v22);
LABEL_20:
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v23);
    return v11;
  }
  v13 = RunTaskSchedulerTask(v14);
  v11 = v13;
  if ( v13 < 0 )
  {
    v15 = 110LL;
    goto LABEL_17;
  }
  v18 = v29;
  if ( wil::handle_wait(v29, (void *)0x7530, v16, v17) )
  {
    v13 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
    v11 = v13;
    if ( v13 < 0 )
    {
      v15 = 113LL;
      goto LABEL_17;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v29,
      v21);
LABEL_19:
    v11 = 0;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6F,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)0x800705B4LL);
  if ( v18 )
    wil::details::CloseHandle(v18, v19);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v23);
  return 2147943860LL;
}
