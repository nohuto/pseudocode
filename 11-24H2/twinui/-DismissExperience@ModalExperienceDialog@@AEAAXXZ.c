/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180268230
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x18008BFC0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x18010DF84 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     wil::details::ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___::_ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___ @ 0x1802662BC (wil--details--ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___--_ScopeExitFn__lambda_42df.c)
 *     _lambda_585eb69854ab49d3b576d2a174270b4b_::operator() @ 0x180266A30 (_lambda_585eb69854ab49d3b576d2a174270b4b_--operator().c)
 *     _lambda_93dca31ea19bab29293211be26f69c10_::operator() @ 0x180266BE0 (_lambda_93dca31ea19bab29293211be26f69c10_--operator().c)
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x180269FE0 (-OnDismiss@ModalExperienceDialog@@UEAAJXZ.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$10 @ 0x1803B83E7 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$10.c)
 * Callees:
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18003EFEC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18003F9C8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1800CBCA8 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180268190 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x18026DC18 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  struct EventRegistrationToken *v2; // rbp
  std::_Ref_count_base *v3; // rbx
  struct EventRegistrationToken *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  ModalExperienceManagerTelemetry *v7; // rcx
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16), &v8);
  v2 = (struct EventRegistrationToken *)*((_QWORD *)this + 21);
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
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v7, L"DismissExperience", v4[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*((_QWORD *)this + 20) + 120LL), v4[4]);
  }
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
