/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z @ 0x18002D7F4
 * Callers:
 *     ?WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x18011D640 (-WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18002E310 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x18002E8FC (wil_RtlStagingConfig_QueryFeatureState.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800A5C90 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x1800F7CEC (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details::IsFeatureConfigured(__int64 a1, unsigned int a2, unsigned __int8 a3, int a4, _DWORD *a5)
{
  char v5; // bl
  unsigned int v6; // r12d
  volatile __int32 *v7; // r14
  wil::details *v10; // rcx
  __int64 (*NtDllProcedureAddress)(void); // rax
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // r15d
  bool v18; // di
  char v19; // dl
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-28h]
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  int v23; // [rsp+48h] [rbp-18h]

  v5 = 0;
  v6 = a3;
  v21 = a2;
  v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( a4 )
    v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v10 = (wil::details *)*(unsigned int *)v7;
  if ( (*v7 & 3) == 2 )
    return 0;
  if ( ((unsigned __int8)v10 & 2) != 0 )
  {
    v20 = 0LL;
    v22 = 0LL;
    v23 = 0;
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnRtlQueryFeatureConfiguration;
    *a5 = 1;
    if ( !NtDllProcedureAddress )
    {
      NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlQueryFeatureConfiguration");
      g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)NtDllProcedureAddress;
      if ( !NtDllProcedureAddress )
        return v5;
    }
    v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 *, __int64 *))NtDllProcedureAddress)(a2, v6 ^ 1, &v20, &v22);
    if ( v13 )
    {
      if ( v13 != 279 )
        return v5;
      *(_DWORD *)(a1 + 16) = (HIDWORD(v22) >> 7) & 1;
    }
    else
    {
      v14 = HIDWORD(v22);
      *(_DWORD *)a1 = (HIDWORD(v22) >> 4) & 3;
      *(_BYTE *)(a1 + 4) = BYTE1(v14) & 0x3F;
      *(_DWORD *)(a1 + 12) = v23;
      *(_DWORD *)(a1 + 8) = (unsigned __int16)v14 >> 14;
      *(_DWORD *)(a1 + 20) = (v14 >> 6) & 1;
      *(_DWORD *)(a1 + 16) = (v14 >> 7) & 1;
    }
    return 1;
  }
  v15 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(v10);
  v16 = v21;
  LODWORD(v20) = 0;
  *a5 = 1;
  v17 = v15;
  v18 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(a1, v16, v6, &v20) != 0;
  v19 = _InterlockedExchange(v7, ((_DWORD)v20 != 0) + 6);
  if ( !(_DWORD)v20 && (v19 & 4) == 0 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges(v7, 0LL, v17);
  return v18;
}
