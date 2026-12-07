/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62248898@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62248898@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61012860@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc03@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62248898>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v4; // edi
  int v5; // edx
  int v6; // ecx
  wil::details *v7; // rcx
  int v8; // eax
  bool v9; // dl
  char v10; // si
  unsigned int v11; // r8d
  unsigned __int8 IsEnabled; // al
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h]
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  v14 = a1;
  v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState;
  v4 = 1;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v5 = v2(62248898LL, 1LL);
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
    v8 = 0;
    if ( (v5 & 0xFFFFFF3F) == 2 )
    {
      v8 = 64;
    }
    v7 = (wil::details *)(v8 | (unsigned int)v6);
  }
  else
  {
    v7 = (wil::details *)(v6 | 0x40u);
  }
  *(_DWORD *)a2 = (_DWORD)v7;
  v9 = 0;
  if ( ((unsigned __int16)v7 & 0xC00) == 0xC00 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    if ( ((unsigned __int8)v7 & 0x40) == 0 )
    {
      goto LABEL_18;
    }
  }
  v11 = *(_DWORD *)Feature_TestLoc03__descriptor;
  if ( (*(_DWORD *)Feature_TestLoc03__descriptor & 4) == 0 )
  {
    v15 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestLoc03>::GetCachedFeatureEnabledState(v7, &v16);
    v11 = v15;
  }
  LODWORD(v14) = 0;
  WORD2(v14) = 3;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)&unk_18001B190,
    0x3841A79u,
    (v11 >> 10) & 1,
    (v11 >> 11) & 1,
    (__int64)&v14,
    1u,
    0);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61012860>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_61012860>::GetImpl'::`2'::impl);
  v9 = IsEnabled != 0;
  if ( v10 && !IsEnabled )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_18:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v9 )
  {
    v4 = 0;
  }
  *(_DWORD *)a2 = v4 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
