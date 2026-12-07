/*
 * XREFs of ?UpdateClipRect@MeetNowExperienceManager@@AEAAJXZ
 * Callers:
 *     ?CalculateFlyoutPosition@MeetNowExperienceManager@@AEAAJUSize@Foundation@Windows@@UtagRECT@@PEAU5@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MeetNowExperienceManager::UpdateClipRect(const RECT *this)
{
  HMONITOR v2; // rax
  const char *v3; // r9
  int v5; // eax
  int v6; // [rsp+20h] [rbp-50h] BYREF
  RECT rc; // [rsp+28h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = MonitorFromRect(this + 26, 1u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v2, &mi) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x188,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
             v3);
  }
  this[25] = mi.rcWork;
  v6 = 0;
  rc = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, RECT *, int *))(**(_QWORD **)&this[5].right + 40LL))(
         *(_QWORD *)&this[5].right,
         &rc,
         &v6);
  if ( v5 >= 0 )
  {
    if ( !IsRectEmpty(&rc) && this[25].bottom > rc.top && ((v6 - 1) & 0xFFFFFFFD) == 0 )
    {
      this[25].bottom = rc.top;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      397LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  return 0LL;
}
