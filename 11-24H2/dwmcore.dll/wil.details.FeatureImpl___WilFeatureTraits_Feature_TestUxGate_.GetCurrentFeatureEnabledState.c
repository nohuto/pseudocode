/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LocPerfVal@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_08_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

wil::details *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUxGate>::GetCurrentFeatureEnabledState(
        __int64 a1,
        wil::details *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  unsigned int v6; // r9d
  wil::details *v7; // rcx
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // ebx
  unsigned int v12; // r8d
  wil::details *v13; // rcx
  unsigned int v14; // r8d
  __int64 v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+30h] [rbp-20h]
  unsigned __int8 v18; // [rsp+38h] [rbp-18h]
  unsigned __int8 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  __int64 v22; // [rsp+80h] [rbp+30h] BYREF
  int v23; // [rsp+88h] [rbp+38h] BYREF
  __int16 v24; // [rsp+8Ch] [rbp+3Ch]
  __int64 v25; // [rsp+98h] [rbp+48h]

  v22 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3A53F1C,
                                        3LL,
                                        a3,
                                        a4);
  v6 = FeatureEnabledState & 0xFFFFFF3F;
  *(_QWORD *)a2 = 0LL;
  v7 = a2;
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  *(_DWORD *)a2 = v8;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( v6 == 2 )
    {
      v9 = 64;
    }
  }
  else
  {
    v9 = 64;
  }
  v10 = v9 | v8;
  *(_DWORD *)a2 = v10;
  LOBYTE(v7) = 0;
  v11 = 1;
  if ( (v10 & 0xC00) == 0xC00 || (v10 & 0x40) != 0 )
  {
    v12 = *(_DWORD *)Feature_LocPerfVal__descriptor;
    if ( (*(_DWORD *)Feature_LocPerfVal__descriptor & 4) == 0 )
    {
      v25 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_LocPerfVal>::GetCachedFeatureEnabledState(v7, &v20);
      v12 = v25;
    }
    LODWORD(v16) = 0;
    LODWORD(v22) = 0;
    WORD2(v22) = 3;
    wil::details::ReportUsageToService(
      (volatile signed __int32 *)&unk_18044D728,
      0x3A53D55u,
      (v12 >> 10) & 1,
      (v12 >> 11) & 1,
      (__int64)&v22,
      1u,
      v16,
      v18);
    v14 = *(_DWORD *)Feature_Standalone_26_08_NonSec__descriptor;
    if ( (*(_DWORD *)Feature_Standalone_26_08_NonSec__descriptor & 4) == 0 )
    {
      v25 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_08_NonSec>::GetCachedFeatureEnabledState(
               v13,
               &v21);
      v14 = v25;
    }
    LODWORD(v17) = 0;
    v23 = 0;
    v24 = 3;
    wil::details::ReportUsageToService(
      (volatile signed __int32 *)&unk_18044D6B8,
      0x3A522FAu,
      (v14 >> 10) & 1,
      (v14 >> 11) & 1,
      (__int64)&v23,
      1u,
      v17,
      v19);
    LOBYTE(v7) = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v7 )
  {
    v11 = 0;
  }
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
