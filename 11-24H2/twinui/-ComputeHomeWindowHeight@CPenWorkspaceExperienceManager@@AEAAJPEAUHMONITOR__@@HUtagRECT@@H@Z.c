/*
 * XREFs of ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z @ 0x1801EDF10
 * Callers:
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z @ 0x1801EDF8C (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ @ 0x1801F68CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowHeight(
        CPenWorkspaceExperienceManager *this,
        HMONITOR a2,
        int a3,
        struct tagRECT *a4,
        int a5)
{
  __int64 v5; // rcx
  LONG v8; // eax
  float v10; // [rsp+30h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 84);
  v10 = 0.0;
  (*(void (__fastcall **)(__int64, HMONITOR, float *))(*(_QWORD *)v5 + 40LL))(v5, a2, &v10);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl) )
  {
    if ( v10 != 0.0 )
      a3 = (int)v10;
    v8 = a4->bottom - a3;
  }
  else
  {
    v8 = a4->bottom - (int)v10;
  }
  return (unsigned int)(v8 - a5);
}
