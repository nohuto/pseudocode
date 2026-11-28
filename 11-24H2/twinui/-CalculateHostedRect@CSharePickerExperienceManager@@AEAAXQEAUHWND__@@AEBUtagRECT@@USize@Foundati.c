/*
 * XREFs of ?CalculateHostedRect@CSharePickerExperienceManager@@AEAAXQEAUHWND__@@AEBUtagRECT@@USize@Foundation@Windows@@AEAU3@@Z @ 0x1801F9EDC
 * Callers:
 *     ?ResizeFrame@CSharePickerExperienceManager@@AEAAXUSize@Foundation@Windows@@@Z @ 0x1801FE1F4 (-ResizeFrame@CSharePickerExperienceManager@@AEAAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x1802145A0 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CSharePickerExperienceManager::CalculateHostedRect(
        __int64 a1,
        HWND a2,
        _DWORD *a3,
        __int64 a4,
        int *a5)
{
  float v5; // xmm7_4
  float v6; // xmm8_4
  HMONITOR v8; // rbx
  HMONITOR v9; // r8
  HMONITOR v10; // r8
  RECT rcWork; // xmm6
  unsigned int v12; // ebp
  unsigned __int32 v13; // esi
  int ScaleFactorForMonitor; // eax
  int v15; // r10d
  int v16; // r9d
  int v17; // ecx
  int left; // r8d
  int v19; // ecx
  int v20; // eax
  signed __int32 v21; // xmm0_4
  int v22; // edx
  __int64 result; // rax
  int v24[2]; // [rsp+20h] [rbp-98h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v24[1] = HIDWORD(a4);
  v5 = *(float *)&a4;
  v6 = *((float *)&a4 + 1);
  v8 = MonitorFromWindow(a2, 2u);
  ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)(int)v5, (int)v8, v9);
  ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)(int)v6, (int)v8, v10);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  GetMonitorInfoW(v8, &mi);
  rcWork = mi.rcWork;
  v24[0] = 100;
  v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcWork, 8)) - _mm_cvtsi128_si32((__m128i)mi.rcWork);
  v13 = _mm_srli_si128(*(__m128i *)(&mi + 20), 8).m128i_i32[1] - mi.rcWork.top;
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v8, v24);
  if ( ScaleFactorForMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x588,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
  v15 = (int)(float)((float)((float)v24[0] * v5) / 100.0);
  v16 = (int)(float)((float)((float)v24[0] * v6) / 100.0);
  if ( v15 > v12 )
    v15 = v12;
  if ( v16 > v13 )
    v16 = v13;
  v17 = (a3[1] + a3[3]) / 2;
  left = (*a3 + a3[2]) / 2 - v15 / 2;
  *a5 = left;
  v19 = v17 - v16 / 2;
  a5[1] = v19;
  if ( left < rcWork.left )
  {
    *a5 = rcWork.left;
    left = rcWork.left;
  }
  v20 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 4));
  if ( v19 < v20 )
  {
    a5[1] = v20;
    v19 = v20;
  }
  v21 = _mm_srli_si128((__m128i)rcWork, 8).m128i_u32[0];
  if ( left + v15 > v21 )
  {
    left = v21 - v15;
    *a5 = v21 - v15;
  }
  v22 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 12));
  if ( v19 + v16 > v22 )
  {
    v19 = v22 - v16;
    a5[1] = v22 - v16;
  }
  a5[3] = v19 + v16;
  result = (unsigned int)(left + v15);
  a5[2] = result;
  return result;
}
