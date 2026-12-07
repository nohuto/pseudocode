/*
 * XREFs of ?GetMonitorRectFromPoint@MagnifierExperienceHelper@@AEAA?AUtagRECT@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?GetFullScreenMagnifierOffset@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN00@Z
 *     ?GetFullScreenMagnifierOffsetForCenterMode@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN@Z
 * Callees:
 *     __security_check_cookie
 */

struct tagRECT *__fastcall MagnifierExperienceHelper::GetMonitorRectFromPoint(
        MagnifierExperienceHelper *this,
        struct tagRECT *__return_ptr retstr,
        const struct tagPOINT *a3)
{
  HMONITOR v4; // rax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  *retstr = 0LL;
  v4 = MonitorFromPoint(*a3, 2u);
  if ( v4 )
  {
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    GetMonitorInfoW(v4, &mi);
    *retstr = mi.rcMonitor;
  }
  return retstr;
}
