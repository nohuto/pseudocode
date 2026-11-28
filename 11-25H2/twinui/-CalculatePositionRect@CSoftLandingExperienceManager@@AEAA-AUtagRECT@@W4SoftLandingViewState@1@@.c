/*
 * XREFs of ?CalculatePositionRect@CSoftLandingExperienceManager@@AEAA?AUtagRECT@@W4SoftLandingViewState@1@@Z @ 0x180204774
 * Callers:
 *     ?NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180206A70 (-NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180208164 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DD710 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$SoftLandingBubbleDimensions@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1802018C0 (--$SoftLandingBubbleDimensions@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::CalculatePositionRect(__int64 a1, __int64 a2, int a3)
{
  HMONITOR v6; // rax
  __int128 v7; // xmm0
  const char *v8; // r9
  LONG v9; // ebp
  int v10; // r14d
  int v11; // edi
  int v12; // eax
  float v13; // xmm0_4
  POINT pt; // [rsp+20h] [rbp-58h] BYREF
  int v16; // [rsp+28h] [rbp-50h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  pt = 0LL;
  v6 = MonitorFromPoint(0LL, 1u);
  v7 = 0LL;
  if ( !v6 )
    goto LABEL_2;
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v6, &mi) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x6FD,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v8);
    v7 = 0LL;
LABEL_2:
    *(_OWORD *)a2 = v7;
    return a2;
  }
  v9 = (int)*(float *)(a1 + 148);
  v10 = (int)*(float *)(a1 + 152);
  pt.x = v9;
  v16 = v10;
  SoftLandingTelemetry::SoftLandingBubbleDimensions<int &,int &>((int *)&pt, &v16);
  *(RECT *)a2 = mi.rcWork;
  if ( a3 && (v11 = a3 - 1) != 0 )
  {
    if ( v11 == 1 )
      *(_OWORD *)a2 = 0LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 452) )
    {
      v12 = (int)*(float *)(a1 + 448);
      *(_DWORD *)(a2 + 4) = v12;
      v13 = *(float *)(a1 + 444);
    }
    else
    {
      v12 = (int)*(float *)(a1 + 364);
      *(_DWORD *)(a2 + 4) = v12;
      v13 = *(float *)(a1 + 360);
    }
    *(_DWORD *)a2 = (int)v13;
    *(_DWORD *)(a2 + 12) = v10 + v12;
    *(_DWORD *)(a2 + 8) = (int)v13 + v9;
  }
  return a2;
}
