/*
 * XREFs of ?ActiveZBandChangedForMonitor@CTaskContinuityActivitiesExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CTaskContinuityActivitiesExperienceManager@@UEAAJXZ
 *     ?IsBelowImmersiveLauncher@ZBandHelpers@@YA_NW4ZBID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CTaskContinuityActivitiesExperienceManager::ActiveZBandChangedForMonitor(
        __int64 a1,
        __int64 a2,
        int a3)
{
  int v3; // r8d
  __int64 v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 88) != 2 || !ZBandHelpers::IsBelowImmersiveLauncher(a3) && v3 != 13 )
  {
    return 0LL;
  }
  v5 = CTaskContinuityActivitiesExperienceManager::Hide((CTaskContinuityActivitiesExperienceManager *)(v4 - 24));
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    226LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\taskcontinuityactivitiesexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
