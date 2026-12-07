/*
 * XREFs of ?UpdateMonitorInfoInternal@MonitorInformation@KeyboardHosting@@AEAAXXZ
 * Callers:
 *     ??0MonitorInformation@KeyboardHosting@@QEAA@PEAUHMONITOR__@@@Z
 *     ?GetForegroundAppRect@ViewRectHelper@KeyboardHosting@@SAJAEAURect@Foundation@Windows@@@Z
 *     ?HandleEditControlPositionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 *     ?HandleEditControlSelectionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 *     ?InitializeMonitors@TabTipAdapterPolicy@KeyboardHosting@@AEAAJXZ
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 *     ?UpdateMonitorInfo@MonitorInformation@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _o_ceilf_0
 *     floorf
 */

void __fastcall KeyboardHosting::MonitorInformation::UpdateMonitorInfoInternal(
        KeyboardHosting::MonitorInformation *this)
{
  HMONITOR v2; // rcx
  int *v3; // rdi
  int ScaleFactorForMonitor; // eax
  int v5; // ecx
  RECT rcMonitor; // xmm0
  int v7; // eax
  int v8; // edx
  float v9; // xmm2_4
  float v10; // xmm3_4
  bool v11; // zf
  float v12; // xmm1_4
  float v13; // xmm4_4
  float v14; // xmm5_4
  float v15; // xmm0_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm8_4
  __int128 v19; // [rsp+28h] [rbp-19h]
  __int128 v20; // [rsp+28h] [rbp-19h]
  tagMONITORINFO mi; // [rsp+38h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v2 = (HMONITOR)*((_QWORD *)this + 1);
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v2, &mi) )
  {
    v3 = (int *)((char *)this + 16);
    ScaleFactorForMonitor = GetScaleFactorForMonitor(*((_QWORD *)this + 1), (__int64)this + 16);
    if ( ScaleFactorForMonitor < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        131LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\monitorinformation.cpp",
        (const char *)(unsigned int)ScaleFactorForMonitor);
    }
    v5 = _mm_cvtsi128_si32((__m128i)mi.rcMonitor);
    rcMonitor = mi.rcMonitor;
    v7 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 8));
    *(RECT *)((char *)this + 20) = mi.rcMonitor;
    v8 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 4));
    v9 = 0.0;
    v10 = (float)v5;
    v11 = *v3 == 0;
    v12 = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 12)) - v8);
    v13 = (float)v8;
    v14 = (float)(v7 - v5);
    if ( *v3 )
    {
      v9 = (float)*v3;
      *(float *)&v19 = (float)(v10 * 100.0) / v9;
      *((float *)&v19 + 1) = (float)(v13 * 100.0) / v9;
      *((float *)&v19 + 2) = (float)(v14 * 100.0) / v9;
      v15 = (float)(v12 * 100.0) / v9;
    }
    else
    {
      *(float *)&v19 = (float)v5;
      v15 = v12;
      *((float *)&v19 + 1) = (float)v8;
      *((float *)&v19 + 2) = (float)(v7 - v5);
    }
    *((float *)&v19 + 3) = v15;
    *(_OWORD *)((char *)this + 36) = v19;
    if ( !v11 )
    {
      v10 = (float)(v10 * 100.0) / v9;
      v13 = (float)(v13 * 100.0) / v9;
      v14 = (float)(v14 * 100.0) / v9;
      v12 = (float)(v12 * 100.0) / v9;
    }
    *((_QWORD *)&v20 + 1) = __PAIR64__(LODWORD(v12), LODWORD(v14));
    *(_QWORD *)&v20 = __PAIR64__(LODWORD(v13), LODWORD(v10));
    *(_OWORD *)((char *)this + 52) = v20;
    v16 = *((float *)this + 14);
    v17 = *((float *)this + 15);
    v18 = *((float *)this + 16);
    *((float *)this + 17) = floorf(*((float *)this + 13));
    *((float *)this + 18) = floorf(v16);
    *((float *)this + 19) = o_ceilf_0(v17);
    *((float *)this + 20) = o_ceilf_0(v18);
  }
}
