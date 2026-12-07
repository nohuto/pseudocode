/*
 * XREFs of ?ShowBorder@CUndockedSearchAppExperienceManagerConfig@@UEAAXPEAUHWND__@@AEBUtagRECT@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SRTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

void __fastcall CUndockedSearchAppExperienceManagerConfig::ShowBorder(
        CUndockedSearchAppExperienceManagerConfig *this,
        HWND a2,
        const struct tagRECT *a3)
{
  unsigned int v3; // r8d
  __int64 v4; // [rsp+30h] [rbp-38h]
  unsigned __int8 v5; // [rsp+38h] [rbp-30h]
  int v6; // [rsp+40h] [rbp-28h] BYREF
  __int16 v7; // [rsp+44h] [rbp-24h]
  __int64 v8; // [rsp+48h] [rbp-20h]
  _QWORD v9[3]; // [rsp+50h] [rbp-18h] BYREF

  v3 = *(_DWORD *)Feature_SRTest__descriptor;
  if ( (*(_DWORD *)Feature_SRTest__descriptor & 4) == 0 )
  {
    v8 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRTest>::GetCachedFeatureEnabledState(this, v9);
    v3 = v8;
  }
  LODWORD(v4) = 3;
  v6 = 0;
  v7 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_1809609A0,
    0x1C68CFBu,
    (v3 >> 10) & 1,
    (v3 >> 11) & 1,
    (__int64)&v6,
    1u,
    v4,
    v5);
}
