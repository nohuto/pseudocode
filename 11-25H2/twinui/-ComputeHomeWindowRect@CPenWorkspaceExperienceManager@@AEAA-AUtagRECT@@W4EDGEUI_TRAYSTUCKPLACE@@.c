/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z @ 0x1801ED46C
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F23EC (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     Mirror_IsThreadRTL @ 0x18000EAEC (Mirror_IsThreadRTL.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FD2F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z @ 0x1801ED3F0 (-ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        CPenWorkspaceExperienceManager *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        _DWORD *a6,
        int a7,
        HMONITOR a8,
        struct tagRECT *a9)
{
  bool v9; // zf
  int v10; // edi
  CPenWorkspaceExperienceManager *v12; // rbp
  int v13; // r8d
  int v14; // eax
  __int64 v15; // r8
  int v16; // r8d
  int IsThreadRTL; // eax
  _DWORD *v18; // rcx
  int v19; // eax
  int v20; // ecx
  int v21; // r8d
  int v22; // ecx
  struct tagRECT v24; // [rsp+30h] [rbp-18h] BYREF

  v9 = *((_BYTE *)a1 + 660) == 0;
  v10 = a4;
  *(_OWORD *)a2 = 0LL;
  v12 = a1;
  if ( !v9 )
  {
    v13 = a7;
    v14 = (a6[2] - *a6 - (int)a4) / 2;
LABEL_3:
    *(_DWORD *)a2 = v14;
    v24 = *a9;
    v15 = (unsigned int)CPenWorkspaceExperienceManager::ComputeHomeWindowHeight(a1, a8, v13, &v24, a5);
    goto LABEL_18;
  }
  if ( !a3 )
  {
    v18 = a6;
    v19 = a7 + *a6;
    goto LABEL_17;
  }
  v16 = a3 - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      IsThreadRTL = Mirror_IsThreadRTL();
      v13 = a7;
      if ( IsThreadRTL )
        v14 = a7 + *a6;
      else
        v14 = a6[2] - v10 - a7;
      a1 = v12;
      goto LABEL_3;
    }
    v18 = a6;
    v19 = a6[2] - a4 - a7;
LABEL_17:
    v21 = v18[3] - a5;
    *(_DWORD *)a2 = v19;
    v15 = (unsigned int)(v21 - a7);
    goto LABEL_18;
  }
  if ( (unsigned int)Mirror_IsThreadRTL() )
    v20 = a7 + *a6;
  else
    v20 = a6[2] - v10 - a7;
  v15 = (unsigned int)(a6[1] + a7);
  *(_DWORD *)a2 = v20;
LABEL_18:
  *(_DWORD *)(a2 + 4) = v15;
  v22 = v10 + *(_DWORD *)a2;
  *(_DWORD *)(a2 + 12) = v15 + a5;
  *(_DWORD *)(a2 + 8) = v22;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v15,
    a4);
  return a2;
}
