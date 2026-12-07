/*
 * XREFs of _lambda_c1a8a92f8f8f89c040eaa04a105f8019_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c1a8a92f8f8f89c040eaa04a105f8019___::Run
 * Callees:
 *     ??$try_query@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?EM_DismissAnimationTimeout@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c1a8a92f8f8f89c040eaa04a105f8019_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  CActionCenterExperienceManager *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<Windows::Internal::Shell::Experience::IActionCenterExperienceManager>(
    a1 + 1,
    &v8);
  if ( v8
    && *(_BYTE *)(*a1 + 377)
    && (NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_DismissAnimationTimeout(v2),
        v3 = (CActionCenterExperienceManager *)*a1,
        *((_BYTE *)v3 + 377) = 0,
        v4 = CActionCenterExperienceManager::CompleteHide(v3),
        v5 = v4,
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1080LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v5 = 0;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
  return v5;
}
