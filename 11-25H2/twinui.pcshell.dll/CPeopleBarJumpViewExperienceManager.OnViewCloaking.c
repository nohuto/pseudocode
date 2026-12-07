/*
 * XREFs of ?OnViewCloaking@CPeopleBarJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?GetMonitorWorkArea@CPeopleBarJumpViewExperienceManager@@AEAAJAEAUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPeopleBarJumpViewExperienceManager::OnViewCloaking(
        CPeopleBarJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int MonitorWorkArea; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  struct tagRECT v14; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 92;
  v4 = *((_DWORD *)this + 67);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v3 = 91;
        }
      }
      else
      {
        v3 = 89;
      }
    }
    else
    {
      v3 = 90;
    }
  }
  else
  {
    v3 = 88;
  }
  v14 = 0LL;
  MonitorWorkArea = CPeopleBarJumpViewExperienceManager::GetMonitorWorkArea(
                      (CPeopleBarJumpViewExperienceManager *)((char *)this - 48),
                      &v14);
  if ( MonitorWorkArea < 0 )
  {
    v9 = 247LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorWorkArea);
    return 0LL;
  }
  MonitorWorkArea = CExperienceManagerAnimationHelper::Begin(
                      (__int64)this + 360,
                      *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 4),
                      v3 | 0x200000u,
                      v8,
                      v11,
                      v12,
                      v13,
                      (__int64)&v14);
  if ( MonitorWorkArea < 0 )
  {
    v9 = 250LL;
    goto LABEL_13;
  }
  return 0LL;
}
