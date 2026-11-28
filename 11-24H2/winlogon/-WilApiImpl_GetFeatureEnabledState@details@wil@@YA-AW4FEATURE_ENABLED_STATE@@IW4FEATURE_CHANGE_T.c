/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x140031160
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x14003CA80 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x140069FEC (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x14006B768 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v5; // r14d
  bool v6; // r15
  volatile __int32 *v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // r12d
  FARPROC ProcAddress; // rax
  int v11; // eax
  char v12; // si
  int v13; // ecx
  BOOL v15; // edi
  FARPROC v16; // rax
  int v17; // eax
  HMODULE NtDllModuleHandle; // rax
  HMODULE v19; // rax
  int v20; // [rsp+38h] [rbp-19h]
  __int64 v21; // [rsp+48h] [rbp-9h]
  __int64 v22; // [rsp+50h] [rbp-1h] BYREF
  __int64 v23; // [rsp+58h] [rbp+7h] BYREF
  __int64 v24; // [rsp+60h] [rbp+Fh] BYREF
  int v25; // [rsp+68h] [rbp+17h]
  __int64 v26; // [rsp+70h] [rbp+1Fh] BYREF
  int v27; // [rsp+78h] [rbp+27h]

  v5 = (unsigned int)this;
  v6 = (a2 & 0xFFFFFF7F) - 2 <= 1;
  v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v21 = 0LL;
  v8 = 0;
  if ( (a2 & 0x80) != 0 )
    v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v20 = 0;
  if ( (*v7 & 3) != 2 )
  {
    if ( (*v7 & 2) == 0 )
    {
      v9 = dword_1400E5D5C;
      if ( !dword_1400E5D5C )
        v9 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      *a3 = 1;
      v24 = 0LL;
      v25 = 0;
      ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
      v22 = 0LL;
      if ( g_wil_details_pfnRtlQueryFeatureConfiguration
        || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
            ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlQueryFeatureConfiguration"),
            (g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress) != 0) )
      {
        v11 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))ProcAddress)(v5, !v6, &v22, &v24);
        if ( v11 )
        {
          if ( v11 == 279 )
          {
            v12 = 1;
            LODWORD(v21) = (HIDWORD(v24) >> 7) & 1;
          }
          else
          {
            v12 = 0;
            if ( v11 == -2147483614 )
            {
              if ( (_InterlockedExchange(v7, 6) & 4) == 0 )
                wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
                  &wil::details::g_enabledStateManager,
                  v7,
                  0LL,
                  v9);
LABEL_11:
              if ( v12 )
              {
                v13 = v21;
LABEL_13:
                v8 = v20;
                goto LABEL_14;
              }
              goto LABEL_22;
            }
          }
        }
        else
        {
          v12 = 1;
          v20 = (HIDWORD(v24) >> 4) & 3;
          HIDWORD(v21) = (HIDWORD(v24) >> 6) & 1;
          LODWORD(v21) = (HIDWORD(v24) >> 7) & 1;
        }
      }
      else
      {
        v12 = 0;
      }
      _InterlockedExchange(v7, 7);
      goto LABEL_11;
    }
    v26 = 0LL;
    v15 = (a2 & 0xFFFFFF7F) - 2 > 1;
    v27 = 0;
    v16 = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
    *a3 = 1;
    v23 = 0LL;
    if ( v16
      || (v19 = wil_details_GetNtDllModuleHandle(),
          v16 = GetProcAddress(v19, "RtlQueryFeatureConfiguration"),
          (g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)v16) != 0) )
    {
      v17 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))v16)(v5, v15, &v23, &v26);
      if ( !v17 )
      {
        v8 = (HIDWORD(v26) >> 4) & 3;
        HIDWORD(v21) = (HIDWORD(v26) >> 6) & 1;
        v13 = (HIDWORD(v26) >> 7) & 1;
        goto LABEL_14;
      }
      if ( v17 == 279 )
      {
        v13 = (HIDWORD(v26) >> 7) & 1;
        goto LABEL_13;
      }
    }
  }
LABEL_22:
  v13 = v21;
LABEL_14:
  if ( v13 )
    v8 |= 0x80u;
  if ( HIDWORD(v21) )
    v8 |= 0x40u;
  return v8;
}
