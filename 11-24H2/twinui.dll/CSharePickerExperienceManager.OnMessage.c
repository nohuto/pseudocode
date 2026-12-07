/*
 * XREFs of ?OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CSharePickerExperienceManager::OnMessage(
        CSharePickerExperienceManager *this,
        int a2,
        CSharePickerExperienceManager *a3,
        const char *a4)
{
  CSharePickerExperienceManager *v4; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != 1025 )
  {
    return 0LL;
  }
  v4 = (CSharePickerExperienceManager *)((char *)this - 24);
  if ( a3 != (CSharePickerExperienceManager *)((char *)this - 24) )
  {
    return 0LL;
  }
  if ( (int)a4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    806LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    a4);
  v6 = CSharePickerExperienceManager::TryDismissShareExperience(v4, v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    808LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
