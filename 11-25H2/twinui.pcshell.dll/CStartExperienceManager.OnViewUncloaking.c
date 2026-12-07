/*
 * XREFs of ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CStartExperienceManager::OnViewUncloaking(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  unsigned __int16 v3; // di
  struct CSingleViewShellExperience *v4; // rdx
  bool v6; // [rsp+30h] [rbp-30h] BYREF
  int v7; // [rsp+34h] [rbp-2Ch] BYREF
  struct tagRECT Buffer; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  v3 = 3;
  v7 = 3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    Buffer = 0LL;
    v6 = 0;
    CStartExperienceManager::GetMonitorInformation(
      (CStartExperienceManager *)((char *)this - 96),
      v4,
      &Buffer,
      (enum EDGEUI_TRAYSTUCKPLACE *)&v7,
      &v6,
      0LL);
    v3 = v7;
  }
  LOWORD(Buffer.left) = 0;
  HIWORD(Buffer.left) = *((_WORD *)this + 300);
  Buffer.top = v3;
  *(_QWORD *)&Buffer.right = *((_QWORD *)this + 76);
  v9 = *((_QWORD *)this + 77);
  v10 = *((_QWORD *)this + 78);
  RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, &Buffer, 0x20u, 0LL);
  return 0LL;
}
