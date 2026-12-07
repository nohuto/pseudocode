/*
 * XREFs of ??0UnderlayInstance@@QEAA@XZ
 * Callers:
 *     ??$make_shared@VUnderlayInstance@@$$V@std@@YA?AV?$shared_ptr@VUnderlayInstance@@@0@XZ
 * Callees:
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z
 *     ??0?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@XZ
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=8
UnderlayInstance *__fastcall UnderlayInstance::UnderlayInstance(UnderlayInstance *this, int a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  *((_QWORD *)this + 3) = &UnderlayInstance::`vbtable';
  *((_QWORD *)this + 42) = &xwil::ilifetime_base::`vftable';
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>(
    (__int64)this,
    a2);
  *(_QWORD *)this = &UnderlayInstance::`vftable'{for `xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 3) + 4LL) + 24) = &UnderlayInstance::`vftable'{for `xwil::ilifetime_base'};
  *(_DWORD *)((char *)this + *(int *)(*((_QWORD *)this + 3) + 4LL) + 20) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  v4 = 1;
  ____0W4EventOptions_wil____V___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z(
    (wil::details **)this + 38,
    &v4);
  *((_BYTE *)this + 312) = 0;
  Microsoft::WRL::AgileRef::AgileRef((UnderlayInstance *)((char *)this + 320));
  return this;
}
