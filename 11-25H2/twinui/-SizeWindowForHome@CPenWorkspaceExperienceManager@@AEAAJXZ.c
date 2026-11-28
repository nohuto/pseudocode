/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F23EC
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180067E50 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801EFA70 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F0810 (-OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FD2F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ @ 0x1801D54E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z @ 0x1801ED46C (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801EE370 (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1801EEC0C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F0F08 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x1801F1AEC (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801F1BE8 (-SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x1802130E0 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(POINT *this)
{
  HMONITOR v2; // rax
  unsigned int *v3; // rsi
  HMONITOR v4; // r15
  int MonitorInformation; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  char v10; // r14
  HMONITOR v11; // r8
  unsigned int v12; // edi
  __int64 v13; // rcx
  unsigned int v14; // r12d
  HMONITOR v15; // r8
  int v16; // edi
  HMONITOR v17; // r8
  int v18; // r13d
  bool IsLockScreenActive; // al
  int v20; // r8d
  __m128i *v21; // rax
  __m128i v22; // xmm6
  unsigned __int64 v23; // xmm0_8
  int v24; // eax
  int v25; // eax
  struct tagRECT v26; // [rsp+58h] [rbp-9h] BYREF
  struct tagRECT v27; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v28[32]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = MonitorFromPoint(this[61], 2u);
  v3 = (unsigned int *)&this[75];
  v27 = 0LL;
  v4 = v2;
  v26 = 0LL;
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         (CPenWorkspaceExperienceManager *)this,
                         v2,
                         &v26,
                         &v27,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&this[75]);
  if ( MonitorInformation < 0 )
  {
    v8 = 2128LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return (unsigned int)MonitorInformation;
  }
  v10 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    || (*v3 & 0xFFFFFFFD) != 0 )
  {
    v13 = 258LL;
    v12 = 68;
  }
  else
  {
    v12 = 258;
    v13 = 68LL;
  }
  v14 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v13, (int)v4, v11);
  v16 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v12, (int)v4, v15);
  v18 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0xC, (int)v4, v17);
  IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
  v20 = *v3;
  if ( IsLockScreenActive )
  {
    v27 = v26;
    v21 = (__m128i *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                       (CPenWorkspaceExperienceManager *)this,
                       (__int64)v28,
                       v20,
                       v14,
                       v16,
                       &v26,
                       v18,
                       v4,
                       &v27);
  }
  else
  {
    v21 = (__m128i *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                       (CPenWorkspaceExperienceManager *)this,
                       (__int64)v28,
                       v20,
                       v14,
                       v16,
                       &v27,
                       v18,
                       v4,
                       &v26);
    v10 = 0;
  }
  v22 = *v21;
  BYTE1(this[76].x) = v10;
  LOBYTE(this[76].x) = 0;
  v23 = _mm_srli_si128(v22, 8).m128i_u64[0];
  this[63].x = v22.m128i_i32[0];
  this[63].y = v22.m128i_i32[1];
  this[62].y = HIDWORD(v23) - v22.m128i_i32[1];
  this[62].x = v23 - v22.m128i_i32[0];
  MonitorInformation = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
  if ( MonitorInformation < 0 )
  {
    v8 = 2191LL;
    goto LABEL_3;
  }
  if ( !LOBYTE(this[82].y) )
  {
    v24 = CPenWorkspaceExperienceManager::SetTaskbarLocationInApp((CPenWorkspaceExperienceManager *)this, *v3);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x893,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v24);
  }
  v25 = CPenWorkspaceExperienceManager::SetHomePositionInApp(
          (CPenWorkspaceExperienceManager *)this,
          v22.m128i_u32[0],
          _mm_cvtsi128_si32(_mm_srli_si128(v22, 4)));
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x895,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
  LOBYTE(this[82].y) = 0;
  return 0LL;
}
