/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F31CC
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180067E40 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801F07B0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F1560 (-OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017930 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FD3A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ @ 0x1801D5E74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z @ 0x1801EDF8C (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EE5FC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA-.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801EF040 (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1801EF8EC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F1C68 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x1801F28CC (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801F29C8 (-SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x1802145A0 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(POINT *this)
{
  HMONITOR v2; // rax
  unsigned int *v3; // rsi
  HMONITOR v4; // r14
  int MonitorInformation; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  wil::details *v10; // rcx
  unsigned int v11; // r8d
  HMONITOR v12; // r8
  unsigned int v13; // edi
  __int64 v14; // rcx
  int v15; // r15d
  HMONITOR v16; // r8
  int v17; // edi
  HMONITOR v18; // r8
  int v19; // r12d
  bool IsLockScreenActive; // al
  int v21; // r8d
  __m128i v22; // xmm6
  char v23; // al
  unsigned __int64 v24; // xmm0_8
  wil::details *v25; // rcx
  unsigned int v26; // r8d
  int v27; // eax
  int v28; // eax
  unsigned __int8 v29; // [rsp+40h] [rbp-51h]
  unsigned __int8 v30; // [rsp+40h] [rbp-51h]
  struct tagRECT v31; // [rsp+58h] [rbp-39h] BYREF
  struct tagRECT v32; // [rsp+68h] [rbp-29h] BYREF
  struct tagRECT v33; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v34[8]; // [rsp+88h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  __int64 v36; // [rsp+F8h] [rbp+67h] BYREF
  int v37; // [rsp+100h] [rbp+6Fh] BYREF
  __int16 v38; // [rsp+104h] [rbp+73h]
  __int64 v39; // [rsp+108h] [rbp+77h]
  __int64 v40; // [rsp+110h] [rbp+7Fh] BYREF

  v2 = MonitorFromPoint(this[61], 2u);
  v3 = (unsigned int *)&this[75];
  v32 = 0LL;
  v4 = v2;
  v31 = 0LL;
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         (CPenWorkspaceExperienceManager *)this,
                         v2,
                         &v31,
                         &v32,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&this[75]);
  if ( MonitorInformation < 0 )
  {
    v8 = 2181LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return (unsigned int)MonitorInformation;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  v11 = *(_DWORD *)Feature_PMC__descriptor;
  if ( (*(_DWORD *)Feature_PMC__descriptor & 4) == 0 )
  {
    v39 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::GetCachedFeatureEnabledState(v10, &v40);
    v11 = v39;
  }
  LODWORD(v36) = 1;
  WORD2(v36) = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_1804D2FD0,
    0x164224Eu,
    (v11 >> 10) & 1,
    (v11 >> 11) & 1,
    (__int64)&v36,
    1u,
    3,
    v29);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    || (*v3 & 0xFFFFFFFD) != 0 )
  {
    v14 = 258LL;
    v13 = 68;
  }
  else
  {
    v13 = 258;
    v14 = 68LL;
  }
  v15 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v14, (int)v4, v12);
  v17 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v13, (int)v4, v16);
  v19 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0xC, (int)v4, v18);
  IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
  v21 = *v3;
  v33 = v31;
  if ( IsLockScreenActive )
  {
    v32 = v31;
    v22 = *(__m128i *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                        (CPenWorkspaceExperienceManager *)this,
                        (__int64)v34,
                        v21,
                        v15,
                        v17,
                        &v33,
                        v19,
                        v4,
                        &v32);
    v23 = 1;
  }
  else
  {
    v22 = *(__m128i *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                        (CPenWorkspaceExperienceManager *)this,
                        (__int64)v34,
                        v21,
                        v15,
                        v17,
                        &v32,
                        v19,
                        v4,
                        &v33);
    v23 = 0;
  }
  BYTE1(this[76].x) = v23;
  this[63].x = v22.m128i_i32[0];
  v24 = _mm_srli_si128(v22, 8).m128i_u64[0];
  this[63].y = v22.m128i_i32[1];
  this[62].x = v24 - v22.m128i_i32[0];
  this[62].y = HIDWORD(v24) - v22.m128i_i32[1];
  LOBYTE(this[76].x) = 0;
  MonitorInformation = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
  if ( MonitorInformation < 0 )
  {
    v8 = 2250LL;
    goto LABEL_3;
  }
  v26 = *(_DWORD *)Feature_PMC__descriptor;
  if ( (*(_DWORD *)Feature_PMC__descriptor & 4) == 0 )
  {
    v36 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::GetCachedFeatureEnabledState(v25, &v31);
    v26 = v36;
  }
  v37 = 1;
  v38 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_1804D2FD0,
    0x164224Eu,
    (v26 >> 10) & 1,
    (v26 >> 11) & 1,
    (__int64)&v37,
    1u,
    3,
    v30);
  if ( !LOBYTE(this[82].y) )
  {
    v27 = CPenWorkspaceExperienceManager::SetTaskbarLocationInApp((CPenWorkspaceExperienceManager *)this, *v3);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8D0,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v27);
  }
  v28 = CPenWorkspaceExperienceManager::SetHomePositionInApp(
          (CPenWorkspaceExperienceManager *)this,
          v22.m128i_u32[0],
          _mm_cvtsi128_si32(_mm_srli_si128(v22, 4)));
  if ( v28 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D3,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
  LOBYTE(this[82].y) = 0;
  return 0LL;
}
