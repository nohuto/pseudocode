/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x180010910
 * Callers:
 *     <none>
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x180010A34 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18001540C (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001C930 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  int v5; // eax
  unsigned int v6; // edx
  unsigned int v7; // ebp
  __int64 v8; // r8
  unsigned int v9; // esi
  volatile __int32 *v10; // rdi
  unsigned int v11; // ebx
  bool v12; // zf
  unsigned int v13; // eax
  unsigned int v14; // r15d
  int v15; // eax
  __int64 v16; // r8
  int v17; // esi
  char v18; // dl
  __int128 v20; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-28h]
  unsigned int v22; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2 & 0x80;
  v6 = a2 & 0xFFFFFF7F;
  v7 = (unsigned int)this;
  if ( v6 == 3 || v6 == 2 )
  {
    v9 = 1;
    v8 = 1LL;
  }
  else
  {
    v8 = 0LL;
    v9 = 0;
  }
  v10 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v11 = 0;
  v21 = 0LL;
  if ( v5 )
    v10 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v20 = 0LL;
  if ( (*v10 & 2) != 0 )
  {
    if ( (*v10 & 1) == 0 )
      goto LABEL_16;
    *a3 = 1;
    v12 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(&v20, (unsigned int)this, v8, 0LL) == 0;
  }
  else
  {
    v13 = wil::details::EnsureSubscribedToFeatureConfigurationChanges((wil::details *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe);
    v22 = 0;
    *a3 = 1;
    v14 = v13;
    v15 = wil_RtlStagingConfig_QueryFeatureState(&v20, v7, v9, &v22);
    v16 = v22;
    v17 = v15;
    v18 = _InterlockedExchange(v10, (v22 != 0) + 6);
    if ( !(_DWORD)v16 && (v18 & 4) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        &wil::details::g_enabledStateManager,
        v10,
        v16,
        v14);
    v12 = v17 == 0;
  }
  if ( !v12 )
    v11 = v20;
LABEL_16:
  if ( (_DWORD)v21 )
    v11 |= 0x80u;
  if ( HIDWORD(v21) )
    v11 |= 0x40u;
  return v11;
}
