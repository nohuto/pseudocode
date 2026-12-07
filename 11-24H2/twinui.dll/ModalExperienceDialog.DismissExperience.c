/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 *     _lambda_585eb69854ab49d3b576d2a174270b4b_::operator()
 *     _lambda_93dca31ea19bab29293211be26f69c10_::operator()
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$10
 *     wil::details::ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___::_ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  __int64 v2; // rbp
  std::_Ref_count_base *v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  ModalExperienceManagerTelemetry *v7; // rcx
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16), &v8);
  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    *((_QWORD *)this + 21) = 0LL;
    v4 = v2;
    v3 = (std::_Ref_count_base *)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = 0LL;
  }
  else
  {
    v3 = 0LL;
    v4 = 0LL;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  if ( v2 )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled(v5) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v6,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
        v7,
        L"DismissExperience",
        *(ModalExperienceManagerTelemetry **)(v4 + 32));
    }
    ModalWindowExperienceManager::Dismiss(
      (ModalWindowExperienceManager *)(*((_QWORD *)this + 20) + 120LL),
      *(struct EventRegistrationToken *)(v4 + 32));
  }
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
