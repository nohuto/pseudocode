/*
 * XREFs of ?HideExperience@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@E@Z
 * Callees:
 *     ??$com_weak_query@PEAVCControlCenterExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCControlCenterExperienceManager@@@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaiseHideExperienceRequestedEvent@CControlCenterExperienceManager@@AEAAJ_N_K11@Z
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e42ff9ffcd3368a4558d518826f3b602___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::HideExperience(CControlCenterExperienceManager *this)
{
  int v2; // eax
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  volatile signed __int32 *v6; // r8
  int v7; // ebx
  CControlCenterExperienceManager *v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v12; // [rsp+50h] [rbp+10h] BYREF
  CControlCenterExperienceManager *v13; // [rsp+58h] [rbp+18h] BYREF
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 40) == 2 )
  {
    v2 = CControlCenterExperienceManager::RaiseHideExperienceRequestedEvent(this, *((_BYTE *)this + 768));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1206LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
    }
    *((_BYTE *)this + 454) = 1;
    v12 = 0LL;
    v13 = this;
    v3 = wil::com_weak_query<CControlCenterExperienceManager *>(&v14, (__int64 *)&v13);
    wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
      &v12,
      v3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
    v9 = this;
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      (HSTRING_HEADER *)&v10,
      &v12);
    v7 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e42ff9ffcd3368a4558d518826f3b602___(v5, v4, v6, &v9);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1228LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  }
  return 0LL;
}
