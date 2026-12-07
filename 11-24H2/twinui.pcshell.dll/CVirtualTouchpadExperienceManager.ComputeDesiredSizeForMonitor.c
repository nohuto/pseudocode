/*
 * XREFs of ?ComputeDesiredSizeForMonitor@CVirtualTouchpadExperienceManager@@AEAAJPEAUHMONITOR__@@@Z
 * Callers:
 *     _lambda_dc9a1ee4bc8f1d94a0d7ca992cb3efdc_::operator()
 * Callees:
 *     ?ComputeDesiredSize@CVirtualTouchpadExperienceManager@@AEAAJPEAUHMONITOR__@@PEBUtagRECT@@PEBW4DEVICE_SCALE_FACTOR@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVirtualTouchpadExperienceManager::ComputeDesiredSizeForMonitor(
        CVirtualTouchpadExperienceManager *this,
        HMONITOR a2)
{
  const char *v4; // r9
  int ScaleFactorForMonitor; // ebx
  __int64 v7; // rdx
  enum DEVICE_SCALE_FACTOR v8; // [rsp+20h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(a2, &mi) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x165,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
             v4);
  }
  v8 = DEVICE_SCALE_FACTOR_INVALID;
  ScaleFactorForMonitor = GetScaleFactorForMonitor((__int64)a2, (__int64)&v8);
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 359LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
    return (unsigned int)ScaleFactorForMonitor;
  }
  ScaleFactorForMonitor = CVirtualTouchpadExperienceManager::ComputeDesiredSize(this, (__int64)a2, &mi.rcMonitor, &v8);
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 360LL;
    goto LABEL_5;
  }
  return 0LL;
}
