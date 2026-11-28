/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002DB40
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18000FF60 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800107B0 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@det.c)
 *     ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18002CD70 (-PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18002DDE0 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18002E310 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800A5C90 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  __int16 v2; // di
  int v4; // eax
  unsigned int v5; // ebp
  __int64 (__fastcall *v6)(__int64, __int64, int *); // rax
  int v7; // eax
  __int16 v8; // cx
  unsigned __int16 v9; // di
  signed __int32 i; // edx
  bool v11; // zf
  signed __int32 v12; // ecx
  signed __int32 v13; // eax
  int v15; // ecx
  int v16; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v4 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (v4 & 6) == 6 )
    return a2;
  v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
  v16 = 0;
  v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v7 = v6(39786106LL, 3LL, &v16);
    v8 = 8 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      if ( (v7 & 0xFFFFFF3F) == 2 )
        v2 = 64;
      v9 = v8 | v2;
      goto LABEL_5;
    }
  }
  else
  {
    v8 = 0;
  }
  v9 = v8 | 0x40;
LABEL_5:
  for ( i = *(_DWORD *)a2; ; i = v13 )
  {
    v11 = v16 == 0;
    v12 = i;
    *(_DWORD *)a2 = i;
    if ( !v11 && (i & 2) == 0 )
    {
      v12 = ((i | 0x40000) ^ (v9 ^ (unsigned __int16)i) & 0x180 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(i ^ (v9 ^ i) & 0x80)) & 0x40 | 1) ^ (v9 ^ ((unsigned __int16)(i ^ (v9 ^ i) & 0x180 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(i ^ (v9 ^ i) & 0x80)) & 0x40) | 1)) & 0x800 | 2;
      *(_DWORD *)a2 = v12;
    }
    if ( (i & 4) == 0 )
    {
      v12 = ((unsigned __int16)v12 ^ v9) & 0x400 ^ v12 | 4;
      *(_DWORD *)a2 = v12;
    }
    v13 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_HSHELL_IAM_Delivery__descriptor, v12, i);
    if ( i == v13 )
      break;
  }
  if ( (i & 4) == 0 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges(Feature_HSHELL_IAM_Delivery__descriptor, 3LL, v5);
  if ( (*(_DWORD *)a2 & 2) == 0 )
  {
    v15 = *(_DWORD *)a2 ^ (v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(*(_DWORD *)a2 ^ (v9 ^ *(_DWORD *)a2) & 0x80)) & 0x40 | 1;
    *(_DWORD *)a2 = v15 ^ (v9 ^ (unsigned __int16)v15) & 0x800;
  }
  return a2;
}
