/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?IsOverlayRequired@CDxHandleBitmapRealization@@UEBA_NXZ
 *     ?IsOverlayRequired@CDxHandleYUVBitmapRealization@@UEBA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int64 v1; // rdi
  wil::details *v2; // r15
  unsigned __int32 v3; // ebx
  int v4; // eax
  int v5; // r14d
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 i; // edx
  unsigned __int8 v9; // bl
  unsigned int v10; // r8d
  unsigned __int64 v11; // rdx
  bool v12; // zf
  signed __int64 v13; // rax
  signed __int32 v15; // eax
  enum wil_ReportingKind *v16; // [rsp+28h] [rbp-50h]
  enum wil_VariantReportingKind *v17; // [rsp+30h] [rbp-48h]
  enum wil_VariantReportingKind *v18; // [rsp+30h] [rbp-48h]
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-20h] BYREF
  _QWORD v21[3]; // [rsp+60h] [rbp-18h] BYREF
  int v22; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v24; // [rsp+D0h] [rbp+58h] BYREF
  __int16 v25; // [rsp+D4h] [rbp+5Ch]
  __int64 v26; // [rsp+D8h] [rbp+60h] BYREF

  v1 = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)Feature_D3D11ShaderAccessRestrictedResource__descriptor;
  if ( (*(_BYTE *)Feature_D3D11ShaderAccessRestrictedResource__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v22 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetCurrentFeatureEnabledState(
      v6,
      &v26,
      (__int64)&v22,
      v7);
    for ( i = v3; ; i = v15 )
    {
      v3 = i;
      if ( v22 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v26 & 0x9C1);
        v3 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v3;
        LODWORD(a1) = v3 & 0xFFFFFBFF;
        v3 = v3 & 0xFFFFFBFF | v26 & 0x400 | 4;
      }
      v15 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_D3D11ShaderAccessRestrictedResource__descriptor,
              v3,
              i);
      if ( i == v15 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_18044B890);
      v19 = &stru_18044B890;
      if ( !v5
        || v5 != dword_18044B8A4
        || (v21[0] = 1LL,
            v21[1] = Feature_D3D11ShaderAccessRestrictedResource__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_18044B8C8, v21, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_D3D11ShaderAccessRestrictedResource__descriptor, 0xFFFFFFFB);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v19);
    }
    if ( (v3 & 2) == 0 )
    {
      a1 = (wil::details *)(v26 & 0x9C1);
      LOBYTE(v3) = v3 & 0x3E | v26 & 0xC1;
    }
  }
  v9 = v3 & 1;
  v10 = *(_DWORD *)Feature_D3D11ShaderAccessRestrictedResource__descriptor;
  if ( (*(_DWORD *)Feature_D3D11ShaderAccessRestrictedResource__descriptor & 4) == 0 )
  {
    v23 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetCachedFeatureEnabledState(
             a1,
             &v20);
    v10 = v23;
  }
  v24 = 0;
  v25 = 1;
  LODWORD(v23) = 3;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (volatile signed __int32 *)v2 + 2,
                       0x2FB7FEFu,
                       (v10 >> 10) & 1,
                       (v10 >> 11) & 1,
                       4 * (v9 ^ 1u) + 2,
                       (__int64)v16,
                       (__int64)v17,
                       1u)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v18) = 0;
    if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
    {
      wil::details::FeatureLoggingHook(
        (wil::details *)0x2FB7FEF,
        (unsigned __int16 *)&v24,
        0LL,
        (const struct FEATURE_ERROR *)v9,
        (int *)&v23,
        0LL,
        v18,
        1LL);
    }
    else
    {
      g_wil_details_pfnFeatureLoggingHook(50036719LL, &v24, 0LL, v9, &v23, 0LL, (_DWORD)v18, 1LL);
    }
  }
  v11 = __rdtsc();
  do
  {
    if ( v11 <= v1 )
    {
      break;
    }
    v13 = _InterlockedCompareExchange64(
            &Feature_D3D11ShaderAccessRestrictedResource__private_lastUsedTickCount,
            v11,
            v1);
    v12 = v1 == v13;
    v1 = v13;
  }
  while ( !v12 );
  return v9;
}
