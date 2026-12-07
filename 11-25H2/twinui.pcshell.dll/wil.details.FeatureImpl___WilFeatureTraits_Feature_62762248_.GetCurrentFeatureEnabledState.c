/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62762248@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62762248@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62353331@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_07_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62762248>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  unsigned int v6; // r9d
  wil::details *v7; // rcx
  int v8; // edx
  int v9; // eax
  int v10; // edi
  char v11; // si
  unsigned int v12; // r8d
  char IsEnabled; // al
  __int64 v15; // [rsp+30h] [rbp-38h]
  unsigned __int8 v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h]
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v17 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3BDAD08,
                                        3LL,
                                        a3,
                                        a4);
  v6 = FeatureEnabledState & 0xFFFFFF3F;
  *a2 = 0LL;
  v7 = (wil::details *)-(FeatureEnabledState & 0x40);
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( v6 == 2 )
    {
      v9 = 64;
    }
    v8 |= v9;
  }
  *(_DWORD *)a2 = v8;
  LOBYTE(v7) = 0;
  v10 = 1;
  if ( (v8 & 0xC00) == 0xC00 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( (v8 & 0x40) == 0 )
    {
      goto LABEL_13;
    }
  }
  v12 = *(_DWORD *)Feature_Standalone_26_07_NonSec__descriptor;
  if ( (*(_DWORD *)Feature_Standalone_26_07_NonSec__descriptor & 4) == 0 )
  {
    v18 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_07_NonSec>::GetCachedFeatureEnabledState(
             v7,
             &v19);
    v12 = v18;
  }
  LODWORD(v15) = 0;
  LODWORD(v17) = 0;
  WORD2(v17) = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_18095CE38,
    0x3A522F9u,
    (v12 >> 10) & 1,
    (v12 >> 11) & 1,
    (__int64)&v17,
    1u,
    v15,
    v16);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62353331>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62353331>::GetImpl'::`2'::impl);
  LOBYTE(v7) = IsEnabled != 0;
  if ( v11 && !IsEnabled )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_13:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v7 )
  {
    v10 = 0;
  }
  *(_DWORD *)a2 = v10 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
