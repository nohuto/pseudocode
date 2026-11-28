/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18016D724
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18016D2FC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017940 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800B6D88 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_09_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180129A10 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_09_NonSec@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18016D3E4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil.c)
 */

wil::details *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfAccImp>::GetCurrentFeatureEnabledState(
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
  unsigned __int8 v16; // [rsp+38h] [rbp-18h]
  unsigned __int8 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+48h] [rbp-8h] BYREF
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF
  int v21; // [rsp+88h] [rbp+38h] BYREF
  __int16 v22; // [rsp+8Ch] [rbp+3Ch]
  __int64 v23; // [rsp+98h] [rbp+48h]

  v20 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3A53F34,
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
      v9 = 64;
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
    v12 = *(_DWORD *)Feature_TestUxGate__descriptor;
    if ( (*(_DWORD *)Feature_TestUxGate__descriptor & 4) == 0 )
    {
      v23 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUxGate>::GetCachedFeatureEnabledState(v7, &v18);
      v12 = v23;
    }
    LODWORD(v20) = 0;
    WORD2(v20) = 3;
    wil::details::ReportUsageToService(
      (unsigned __int64)&unk_1804D1DC8,
      0x3A53F1Cu,
      (v12 >> 10) & 1,
      (v12 >> 11) & 1,
      (__int64)&v20,
      1u,
      0,
      v16);
    v14 = *(_DWORD *)Feature_Standalone_26_09_NonSec__descriptor;
    if ( (*(_DWORD *)Feature_Standalone_26_09_NonSec__descriptor & 4) == 0 )
    {
      v23 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_09_NonSec>::GetCachedFeatureEnabledState(
               v13,
               &v19);
      v14 = v23;
    }
    v21 = 0;
    v22 = 3;
    wil::details::ReportUsageToService(
      (unsigned __int64)&unk_1804D1930,
      0x3A522FBu,
      (v14 >> 10) & 1,
      (v14 >> 11) & 1,
      (__int64)&v21,
      1u,
      0,
      v17);
    LOBYTE(v7) = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v7 )
    v11 = 0;
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
