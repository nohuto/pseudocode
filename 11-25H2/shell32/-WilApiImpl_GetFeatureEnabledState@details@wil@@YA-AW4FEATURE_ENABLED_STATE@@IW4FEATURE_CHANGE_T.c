/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18003D510
 * Callers:
 *     <none>
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x18003D628 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18003E6A0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180120910 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // ebp
  unsigned int v6; // esi
  __int64 v7; // r8
  volatile __int32 *v8; // rdi
  unsigned int v9; // ebx
  wil::details *v10; // rcx
  bool v11; // zf
  unsigned int v12; // eax
  unsigned int v13; // r15d
  int v14; // esi
  char v15; // dl
  int v17; // [rsp+20h] [rbp-48h] BYREF
  __int128 v18; // [rsp+28h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h]

  v4 = (unsigned int)this;
  if ( (a2 & 0xFFFFFF7F) - 2 > 1 )
  {
    v7 = 0LL;
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v7 = 1LL;
  }
  v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v19 = 0LL;
  v9 = 0;
  if ( (a2 & 0x80) != 0 )
    v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v18 = 0LL;
  v10 = (wil::details *)*(unsigned int *)v8;
  if ( (*v8 & 3) != 2 )
  {
    if ( ((unsigned __int8)v10 & 2) != 0 )
    {
      *a3 = 1;
      v11 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(&v18, v4, v7, 0LL) == 0;
    }
    else
    {
      v12 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(v10);
      v17 = 0;
      *a3 = 1;
      v13 = v12;
      v14 = wil_RtlStagingConfig_QueryFeatureState(&v18, v4, v6, &v17);
      v15 = _InterlockedExchange(v8, (v17 != 0) + 6);
      if ( !v17 && (v15 & 4) == 0 )
        wil::details::SubscribeFeatureStateCacheToConfigurationChanges(v8, 0LL, v13);
      v11 = v14 == 0;
    }
    if ( !v11 )
      v9 = v18;
  }
  if ( (_DWORD)v19 )
    v9 |= 0x80u;
  if ( HIDWORD(v19) )
    v9 |= 0x40u;
  return v9;
}
