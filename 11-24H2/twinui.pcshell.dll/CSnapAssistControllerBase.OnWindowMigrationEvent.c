/*
 * XREFs of ?OnWindowMigrationEvent@CSnapAssistControllerBase@@IEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIWindowMigrationEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelIfActive@GuidedSnapAssistControl@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSnapAssistControllerBase::OnWindowMigrationEvent(
        RTL_SRWLOCK **this,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs *a3)
{
  __int64 v3; // rax
  int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_QWORD *)a3;
  v13 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs *, int *))(v3 + 88))(
         a3,
         &v13);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( !v13 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
        1u,
        3u,
        v6);
      GuidedSnapAssistControl::CancelIfActive(this[36], v9, v10, v11);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1254LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
}
