/*
 * XREFs of ?PositionJumpView@CPeopleBarJumpViewExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewPropertiesChanging@CPeopleBarJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?CalculateJumpViewPosition@CPeopleBarJumpViewExperienceManager@@AEAAJAEAUtagRECT@@PEAU2@@Z
 *     ?GetAppBarPositionForMonitor@CPeopleBarJumpViewExperienceManager@@AEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPeopleBarJumpViewExperienceManager::PositionJumpView(CPeopleBarJumpViewExperienceManager *this)
{
  HMONITOR v2; // rax
  int AppBarPositionForMonitor; // edi
  __int64 v4; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  struct tagRECT v8; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((int *)this + 90) <= 0 || *((int *)this + 91) <= 0 )
  {
    return 0LL;
  }
  v8 = 0LL;
  v2 = MonitorFromRect((LPCRECT)((char *)this + 328), 1u);
  AppBarPositionForMonitor = CPeopleBarJumpViewExperienceManager::GetAppBarPositionForMonitor(
                               this,
                               v2,
                               &v8,
                               (CPeopleBarJumpViewExperienceManager *)((char *)this + 316));
  if ( AppBarPositionForMonitor < 0 )
  {
    v4 = 310LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)AppBarPositionForMonitor);
    return (unsigned int)AppBarPositionForMonitor;
  }
  AppBarPositionForMonitor = CPeopleBarJumpViewExperienceManager::CalculateJumpViewPosition(
                               this,
                               &v8,
                               (struct tagRECT *)((char *)this + 344));
  if ( AppBarPositionForMonitor < 0 )
  {
    v4 = 313LL;
    goto LABEL_5;
  }
  if ( !*((_QWORD *)this + 10) )
  {
    return 0LL;
  }
  v6 = CSingleViewShellExperience::SetPosition(
         (CPeopleBarJumpViewExperienceManager *)((char *)this + 56),
         (const struct tagRECT *)((char *)this + 344));
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    318LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
