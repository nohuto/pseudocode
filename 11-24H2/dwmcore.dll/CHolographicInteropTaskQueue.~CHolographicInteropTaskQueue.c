/*
 * XREFs of ??1CHolographicInteropTaskQueue@@EEAA@XZ
 * Callers:
 *     ??_GCHolographicInteropTaskQueue@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?ClearList@CHolographicInteropTaskQueue@@AEAAXPEAT_SLIST_HEADER@@@Z
 */

void __fastcall CHolographicInteropTaskQueue::~CHolographicInteropTaskQueue(CHolographicInteropTaskQueue *this)
{
  CHolographicInteropTaskQueue *v2; // rcx
  void *v3; // rdx

  *(_QWORD *)this = &CHolographicInteropTaskQueue::`vftable';
  CHolographicInteropTaskQueue::ClearList(this, (union _SLIST_HEADER *)this + 1);
  CHolographicInteropTaskQueue::ClearList(v2, (union _SLIST_HEADER *)this + 2);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 6,
    v3);
}
