/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800363D0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18003F530 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     wil_QueryFeatureState @ 0x18004EEB4 (wil_QueryFeatureState.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800686B0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, __int64 a3, int *a4)
{
  unsigned int v4; // ebx
  int v6; // r14d
  int v7; // r8d
  int v8; // esi
  volatile __int32 *v9; // rdi
  wil::details *v10; // rcx
  unsigned int v11; // r15d
  int v12; // r9d
  int FeatureState; // esi
  char v14; // al
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]
  int v18; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0;
  v6 = (int)this;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v8 = 1;
    v7 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v17 = 0LL;
  if ( (a2 & 0x80) != 0 )
    v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v16 = 0LL;
  v10 = (wil::details *)*(unsigned int *)v9;
  if ( (*v9 & 3) != 2 )
  {
    if ( ((unsigned __int8)v10 & 2) != 0 )
    {
      if ( !(unsigned int)wil_QueryFeatureState((unsigned int)&v16, v6, v7, (unsigned __int8)a2 & 0x80, 0LL, a3) )
        goto LABEL_15;
      goto LABEL_14;
    }
    v18 = 1;
    v11 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(v10);
    FeatureState = wil_QueryFeatureState((unsigned int)&v16, v6, v8, v12, (__int64)&v18, a3);
    v14 = _InterlockedExchange(v9, (v18 != 0) + 6);
    if ( !v18 && (v14 & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(v9, 0LL, v11);
    if ( FeatureState )
LABEL_14:
      v4 = v16;
  }
LABEL_15:
  if ( (_DWORD)v17 )
    v4 |= 0x80u;
  if ( HIDWORD(v17) )
    v4 |= 0x40u;
  return v4;
}
