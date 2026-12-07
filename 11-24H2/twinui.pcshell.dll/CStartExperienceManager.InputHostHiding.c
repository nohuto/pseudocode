/*
 * XREFs of ?InputHostHiding@CStartExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?IsViewVisible@CStartExperienceManager@@AEBA_NXZ
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CStartExperienceManager::InputHostHiding(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)(a1 + 680)) )
  {
    return 0LL;
  }
  *v1 = 0;
  v1[1] = 0;
  v1[2] = 0;
  v1[3] = 0;
  if ( !CStartExperienceManager::IsViewVisible((CStartExperienceManager *)(v2 - 72)) )
  {
    return 0LL;
  }
  v5 = CStartExperienceManager::PositionMenu(v3, v4 + 248, 1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1591LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
