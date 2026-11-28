/*
 * XREFs of ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x1801F2664
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F0A70 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F2208 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     Mirror_IsThreadRTL @ 0x18000EAEC (Mirror_IsThreadRTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F0F08 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x1802130E0 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForRemember(POINT *this, HMONITOR a2)
{
  HMONITOR v2; // rdi
  HMONITOR v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // eax
  RECT rcMonitor; // xmm6
  LONG v10; // edi
  int v11; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a2;
  if ( !a2 )
    v2 = MonitorFromPoint(this[61], 2u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v2, &mi) )
  {
    v5 = -2147418113;
    v6 = 2104LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x30, (int)v2, v4);
  rcMonitor = mi.rcMonitor;
  v10 = v8;
  if ( (unsigned int)Mirror_IsThreadRTL() )
    v11 = _mm_cvtsi128_si32((__m128i)rcMonitor);
  else
    v11 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8)) - v10;
  this[63].y = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 4));
  this[63].x = v11;
  this[62].x = v10;
  this[62].y = v10;
  LOBYTE(this[76].x) = 1;
  v5 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
  if ( v5 < 0 )
  {
    v6 = 2118LL;
    goto LABEL_5;
  }
  return 0LL;
}
