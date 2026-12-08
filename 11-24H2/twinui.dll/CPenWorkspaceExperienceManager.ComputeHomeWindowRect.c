/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     Mirror_IsThreadRTL
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        wil::details *a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        struct tagRECT *a6,
        int a7,
        HMONITOR a8,
        struct tagRECT *a9)
{
  unsigned int v13; // r8d
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r14d
  int v17; // r8d
  LONG v18; // eax
  HMONITOR v19; // rdx
  LONG v20; // edx
  int v21; // ebx
  int IsThreadRTL; // eax
  struct tagRECT *v23; // rcx
  LONG v24; // eax
  int v25; // eax
  LONG v26; // ecx
  int v27; // edx
  int v28; // ecx
  unsigned __int8 v30; // [rsp+38h] [rbp-18h]
  struct tagRECT v31; // [rsp+40h] [rbp-10h] BYREF
  int v32; // [rsp+90h] [rbp+40h] BYREF
  __int16 v33; // [rsp+94h] [rbp+44h]
  __int64 v34; // [rsp+98h] [rbp+48h]

  *(_OWORD *)a2 = 0LL;
  v13 = *(_DWORD *)Feature_PMC__descriptor;
  if ( (*(_DWORD *)Feature_PMC__descriptor & 4) == 0 )
  {
    v34 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::GetCachedFeatureEnabledState(a1, &v31);
    v13 = v34;
  }
  v32 = 1;
  v33 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_1804D2FD0,
    0x164224Eu,
    (v13 >> 10) & 1,
    (v13 >> 11) & 1,
    (__int64)&v32,
    1u,
    3,
    v30);
  v16 = a5;
  if ( *((_BYTE *)a1 + 660) )
  {
    v17 = a7;
    v18 = (a6->right - a6->left - a4) / 2;
LABEL_5:
    v19 = a8;
    *(_DWORD *)a2 = v18;
    v31 = *a9;
    v20 = CPenWorkspaceExperienceManager::ComputeHomeWindowHeight(a1, v19, v17, &v31, v16);
    goto LABEL_19;
  }
  if ( !a3 )
  {
    v23 = a6;
    v24 = a7 + a6->left;
    goto LABEL_18;
  }
  v21 = a3 - 1;
  if ( v21 )
  {
    if ( v21 != 1 )
    {
      IsThreadRTL = Mirror_IsThreadRTL();
      v17 = a7;
      if ( IsThreadRTL )
      {
        v18 = a7 + a6->left;
      }
      else
      {
        v18 = a6->right - a4 - a7;
      }
      goto LABEL_5;
    }
    v23 = a6;
    v24 = a6->right - a4 - a7;
LABEL_18:
    v27 = v23->bottom - a5;
    *(_DWORD *)a2 = v24;
    v20 = v27 - a7;
    goto LABEL_19;
  }
  v25 = Mirror_IsThreadRTL();
  v14 = (unsigned int)a7;
  if ( v25 )
  {
    v26 = a7 + a6->left;
  }
  else
  {
    v26 = a6->right - a4 - a7;
  }
  v20 = a7 + a6->top;
  *(_DWORD *)a2 = v26;
LABEL_19:
  *(_DWORD *)(a2 + 4) = v20;
  v28 = a4 + *(_DWORD *)a2;
  *(_DWORD *)(a2 + 12) = v20 + v16;
  *(_DWORD *)(a2 + 8) = v28;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v14,
    v15);
  return a2;
}
