/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_825992504@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?ProcessSetGeometry@CProxyGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROXYGEOMETRY_SETGEOMETRY@@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_825992504@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_825992504@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_825992504>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int64 v1; // rdi
  wil::details *v2; // r12
  unsigned __int32 v3; // ebx
  int v4; // eax
  int v5; // r14d
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 i; // edx
  signed __int32 v9; // eax
  unsigned __int8 v10; // bl
  int v11; // esi
  unsigned int v12; // r14d
  __m128i *v13; // rax
  __m128i v14; // xmm1
  __int64 v15; // xmm0_8
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  bool v19; // zf
  signed __int64 v20; // rax
  enum wil_VariantReportingKind *v22; // [rsp+30h] [rbp-59h]
  unsigned int v23; // [rsp+50h] [rbp-39h] BYREF
  __int16 v24; // [rsp+54h] [rbp-35h]
  __m128i v25; // [rsp+58h] [rbp-31h]
  __int64 v26; // [rsp+78h] [rbp-11h]
  char v27[96]; // [rsp+80h] [rbp-9h] BYREF
  int v28; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+100h] [rbp+77h] BYREF
  __int64 v31; // [rsp+108h] [rbp+7Fh] BYREF

  v1 = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)Feature_825992504__descriptor;
  if ( (*(_BYTE *)Feature_825992504__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v28 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_825992504>::GetCurrentFeatureEnabledState(
      v6,
      &v30,
      (__int64)&v28,
      v7);
    for ( i = v3; ; i = v9 )
    {
      v3 = i;
      if ( v28 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v30 & 0x9C1);
        v3 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v3;
        LODWORD(a1) = v3 & 0xFFFFFBFF;
        v3 = v3 & 0xFFFFFBFF | v30 & 0x400 | 4;
      }
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_825992504__descriptor, v3, i);
      if ( i == v9 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_825992504__descriptor,
        3,
        v5);
    }
    if ( (v3 & 2) == 0 )
    {
      a1 = (wil::details *)(v30 & 0x9C1);
      LOBYTE(v3) = v3 & 0x3E | v30 & 0xC1;
    }
  }
  v10 = v3 & 1;
  v11 = *(_DWORD *)Feature_825992504__descriptor;
  if ( (*(_DWORD *)Feature_825992504__descriptor & 4) == 0 )
  {
    v29 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_825992504>::GetCachedFeatureEnabledState(a1, &v31);
    LOWORD(v11) = v29;
  }
  v23 = 0;
  v24 = 2;
  LODWORD(v29) = 3;
  v12 = 4 * (v10 ^ 1) + 2;
  v13 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache((__int64)v27, (volatile signed __int32 *)v2 + 2, v12);
  v14 = *v13;
  v15 = v13[1].m128i_i64[0];
  LODWORD(v13) = _mm_cvtsi128_si32(*v13);
  v25 = v14;
  v26 = v15;
  if ( (_DWORD)v13 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      62197842,
      (wil::details *)((char *)v2 + 8));
    v14 = v25;
  }
  v16 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 4));
  if ( (_DWORD)v16 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x3B51052,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 8)),
      v16);
  }
  if ( !(_DWORD)v26 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v11 & 0x400) != 0 )
  {
    v17 = v12;
    if ( (v11 & 0x800) != 0 )
    {
      LODWORD(v17) = v12 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3B51052, v17, 0LL);
  }
  if ( !(_DWORD)v26 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v16) = 2;
      g_wil_details_realtimeFeatureUsageHook(62197842LL, v12, v16);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v22) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3B51052,
          (unsigned __int16 *)&v23,
          0LL,
          (const struct FEATURE_ERROR *)v10,
          (int *)&v29,
          0LL,
          v22,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(62197842LL, &v23, 0LL, v10, &v29, 0LL, 0, 1LL);
      }
    }
  }
  v18 = __rdtsc();
  do
  {
    if ( v18 <= v1 )
    {
      break;
    }
    v20 = _InterlockedCompareExchange64(&Feature_825992504__private_lastUsedTickCount, v18, v1);
    v19 = v1 == v20;
    v1 = v20;
  }
  while ( !v19 );
  return v10;
}
