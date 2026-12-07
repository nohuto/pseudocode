/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsDXGIColorSpaceRec2020@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsHDRColorSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 *     ?NeedsHDRWorkingSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?StartExecution@CD3DBatchExecutionContext@@QEAAXAEBUWorldToClipSpace@@PEBVClipPlaneInfoRef@@@Z
 *     AppendColorConversion
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled(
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
  enum wil_VariantReportingKind *v22; // [rsp+30h] [rbp-69h]
  unsigned int v23; // [rsp+50h] [rbp-49h] BYREF
  __int16 v24; // [rsp+54h] [rbp-45h]
  __int64 v25; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v26[2]; // [rsp+60h] [rbp-39h] BYREF
  __m128i v27; // [rsp+70h] [rbp-29h]
  __int64 v28; // [rsp+90h] [rbp-9h]
  char v29[88]; // [rsp+98h] [rbp-1h] BYREF
  int v30; // [rsp+100h] [rbp+67h] BYREF
  __int64 v31; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v32; // [rsp+110h] [rbp+77h] BYREF
  RTL_SRWLOCK *v33; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)Feature_WebColorSpaces__descriptor;
  if ( (*(_BYTE *)Feature_WebColorSpaces__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v30 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::GetCurrentFeatureEnabledState(
      v6,
      &v32,
      (__int64)&v30,
      v7);
    for ( i = v3; ; i = v9 )
    {
      v3 = i;
      if ( v30 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v32 & 0x9C1);
        v3 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v3;
        LODWORD(a1) = v3 & 0xFFFFFBFF;
        v3 = v3 & 0xFFFFFBFF | v32 & 0x400 | 4;
      }
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_WebColorSpaces__descriptor, v3, i);
      if ( i == v9 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_18044C890);
      v33 = &stru_18044C890;
      if ( !v5
        || v5 != dword_18044C8A4
        || (v26[0] = 3LL,
            v26[1] = Feature_WebColorSpaces__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_18044C8C8, v26, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_WebColorSpaces__descriptor, 0xFFFFFFFB);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v33);
    }
    if ( (v3 & 2) == 0 )
    {
      a1 = (wil::details *)(v32 & 0x9C1);
      LOBYTE(v3) = v3 & 0x3E | v32 & 0xC1;
    }
  }
  v10 = v3 & 1;
  v11 = *(_DWORD *)Feature_WebColorSpaces__descriptor;
  if ( (*(_DWORD *)Feature_WebColorSpaces__descriptor & 4) == 0 )
  {
    v31 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::GetCachedFeatureEnabledState(a1, &v25);
    LOWORD(v11) = v31;
  }
  v23 = 0;
  v24 = 2;
  LODWORD(v31) = 3;
  v12 = 4 * (v10 ^ 1) + 2;
  v13 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache((__int64)v29, (volatile signed __int32 *)v2 + 2, v12);
  v14 = *v13;
  v15 = v13[1].m128i_i64[0];
  LODWORD(v13) = _mm_cvtsi128_si32(*v13);
  v27 = v14;
  v28 = v15;
  if ( (_DWORD)v13 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      62126307,
      (wil::details *)((char *)v2 + 8));
    v14 = v27;
  }
  v16 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 4));
  if ( (_DWORD)v16 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x3B3F8E3,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 8)),
      v16);
  }
  if ( !(_DWORD)v28 )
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
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3B3F8E3, v17, 0LL);
  }
  if ( !(_DWORD)v28 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v16) = 2;
      g_wil_details_realtimeFeatureUsageHook(62126307LL, v12, v16);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v22) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3B3F8E3,
          (unsigned __int16 *)&v23,
          0LL,
          (const struct FEATURE_ERROR *)v10,
          (int *)&v31,
          0LL,
          v22,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(62126307LL, &v23, 0LL, v10, &v31, 0LL, 0, 1LL);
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
    v20 = _InterlockedCompareExchange64(&Feature_WebColorSpaces__private_lastUsedTickCount, v18, v1);
    v19 = v1 == v20;
    v1 = v20;
  }
  while ( !v19 );
  return v10;
}
