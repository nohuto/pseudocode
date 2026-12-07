/*
 * XREFs of ??1CComAwareThreadRefHost@@UEAA@XZ
 * Callers:
 *     ??_ECComAwareThreadRefHost@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?WaitForRefs@CComAwareThreadRefHost@@UEAAXXZ
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CComAwareThreadRefHost::~CComAwareThreadRefHost(wil::details **this)
{
  void *v2; // rdx

  *this = (wil::details *)&CComAwareThreadRefHost::`vftable';
  CComAwareThreadRefHost::WaitForRefs((CComAwareThreadRefHost *)this);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    this + 3,
    v2);
  *this = (wil::details *)&CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs((CThreadRefHost *)this);
}
