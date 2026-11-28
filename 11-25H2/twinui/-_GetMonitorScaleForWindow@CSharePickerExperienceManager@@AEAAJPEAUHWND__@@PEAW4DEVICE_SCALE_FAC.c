/*
 * XREFs of ?_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1801FFB04
 * Callers:
 *     ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1801FD224 (-ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z @ 0x1801FF7F4 (-UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSharePickerExperienceManager::_GetMonitorScaleForWindow(
        CSharePickerExperienceManager *this,
        HWND a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  HMONITOR v4; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = SCALE_100_PERCENT;
  v4 = MonitorFromWindow(a2, 1u);
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v4, a3);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x626,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)ScaleFactorForMonitor);
  return v6;
}
