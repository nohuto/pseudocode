/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_09_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v4; // edi
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  wil::details *v8; // rcx
  char v9; // dl
  unsigned int v10; // r8d
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h]
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v12 = a1;
  v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState;
  v4 = 1;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v5 = v2(56387219LL, 1LL);
  }
  else
  {
    v5 = 0;
  }
  *a2 = 0LL;
  v6 = 8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3)))));
  *(_DWORD *)a2 = v6;
  if ( (v5 & 0xFFFFFF3F) != 0 )
  {
    v7 = 0;
    if ( (v5 & 0xFFFFFF3F) == 2 )
    {
      v7 = 64;
    }
  }
  else
  {
    v7 = 64;
  }
  v8 = (wil::details *)(v7 | (unsigned int)v6);
  *(_DWORD *)a2 = (_DWORD)v8;
  v9 = 0;
  if ( ((unsigned __int16)v8 & 0xC00) == 0xC00 || ((unsigned __int8)v8 & 0x40) != 0 )
  {
    v10 = *(_DWORD *)Feature_Standalone_25_09_NonSec__descriptor;
    if ( (*(_DWORD *)Feature_Standalone_25_09_NonSec__descriptor & 4) == 0 )
    {
      v13 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_25_09_NonSec>::GetCachedFeatureEnabledState(
               v8,
               &v14);
      v10 = v13;
    }
    LODWORD(v12) = 0;
    WORD2(v12) = 3;
    wil::details::ReportUsageToService(
      (volatile signed __int32 *)&unk_18001B160,
      0x2AF34F6u,
      (v10 >> 10) & 1,
      (v10 >> 11) & 1,
      (__int64)&v12,
      1u,
      0);
    v9 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v9 )
  {
    v4 = 0;
  }
  *(_DWORD *)a2 = v4 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
