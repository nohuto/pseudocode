/*
 * XREFs of ?CancelIfActive@GuidedSnapAssistControl@@QEAAXXZ
 * Callers:
 *     ?OnWindowMigrationEvent@CSnapAssistControllerBase@@IEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIWindowMigrationEventArgs@3456@@Z
 *     ?QueueSnapAssistDismissal@CSnapAssistControllerBase@@IEAAJXZ
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?shared_from_this@?$enable_shared_from_this@VGuidedSnapAssistControl@@@std@@QEAA?AV?$shared_ptr@VGuidedSnapAssistControl@@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_83256061826219130c74760726d0f103___
 */

// Hidden C++ exception states: #wind=3
void __fastcall GuidedSnapAssistControl::CancelIfActive(RTL_SRWLOCK *this, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // di
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+58h] [rbp+10h] BYREF

  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  wil::AcquireSRWLockExclusive(&v16, this + 5);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    v6);
  v15 = 0;
  v7 = (*(__int64 (__fastcall **)(PVOID, __int64, int *))(*(_QWORD *)this[3].Ptr + 24LL))(this[3].Ptr, 4LL, &v15);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      39LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      (const char *)(unsigned int)v7,
      v10);
  }
  if ( (v15 & 4) == 0 || LOBYTE(this[6].Ptr) )
  {
    v5 = 0;
  }
  else
  {
    LOBYTE(this[6].Ptr) = 1;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
  if ( v5 )
  {
    std::enable_shared_from_this<GuidedSnapAssistControl>::shared_from_this((__int64)this, &v12);
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v10, &v12);
    GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_83256061826219130c74760726d0f103___(
      (__int64)this,
      &v10,
      v8,
      v9);
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
    }
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
  }
}
