/*
 * XREFs of ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1802311F8 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180231378 (-StandaloneMain@@YAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x1802317E0 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x18019F3EC (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801E301C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180230F10 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@details@wil@@QEAA_NXZ @ 0x180231D04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@d.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180242F74 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180243090 (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180243970 (-CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024A3D8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024AC40 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?SetResultFromCaughtExceptionCallback@wil@@YAXP6AJX_E@Z @ 0x18024C4E4 (-SetResultFromCaughtExceptionCallback@wil@@YAXP6AJX_E@Z.c)
 *     ?SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z @ 0x18024C538 (-SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180272F94 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent(
        __int64 a1,
        unsigned __int16 a2,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a3)
{
  const char *v6; // r9
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  const char *v12; // r9
  wil *v13; // rcx
  wil *v14; // rcx
  __int64 result; // rax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // [rsp+20h] [rbp-168h]
  int v19; // [rsp+20h] [rbp-168h]
  int v20; // [rsp+20h] [rbp-168h]
  unsigned int v21; // [rsp+30h] [rbp-158h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v22; // [rsp+38h] [rbp-150h]
  __int128 v23; // [rsp+40h] [rbp-148h] BYREF
  __int128 v24; // [rsp+50h] [rbp-138h] BYREF
  _OWORD v25[2]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v26[224]; // [rsp+80h] [rbp-108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  try
  {
    v22 = (Microsoft::Diagnostics::LifetimeManager *)a1;
    wil::SetResultLoggingCallback();
    wil::SetResultFromCaughtExceptionCallback();
    Microsoft::Diagnostics::BlackBox::Initialize((Microsoft::Diagnostics::BlackBox *)(a1 + 144));
    if ( a2 <= 2u )
    {
      v7 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C9,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v7,
          v20);
      v23 = *(_OWORD *)&off_1803AA270;
      *(_BYTE *)(a1 + 2279) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v23);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::GetImpl'::`2'::impl) )
      {
        v25[0] = 0LL;
        v25[1] = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v25[0]) = 0;
        v23 = *(_OWORD *)&off_1803AA2E0;
        v24 = *(_OWORD *)&off_1803AA2F0;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v24, &v23, (PVOID *)v25) >= 0 )
          *(_BYTE *)(a1 + 2282) = 1;
        if ( *(_BYTE *)(a1 + 2282) )
        {
          v8 = Microsoft::Diagnostics::LifetimeManager::CaptureWinREComplianceState((Microsoft::Diagnostics::LifetimeManager *)a1);
          if ( v8 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1DF,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)(unsigned int)v8,
              v20);
        }
        else
        {
          Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo((Microsoft::Diagnostics::LifetimeManager *)a1);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
            Microsoft::Diagnostics::LifetimeManager::CaptureRegionPolicies((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        std::wstring::_Tidy_deallocate((__int64)v25);
      }
      else
      {
        Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo((Microsoft::Diagnostics::LifetimeManager *)a1);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
          Microsoft::Diagnostics::LifetimeManager::CaptureRegionPolicies((Microsoft::Diagnostics::LifetimeManager *)a1);
      }
      if ( !a2 )
      {
        v21 = 0;
        v24 = *(_OWORD *)&off_1803AA290;
        v23 = *(_OWORD *)&off_1803941F0;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (__int64)v26,
          (int *)&v21,
          &v23,
          &v24,
          0);
        a2 = ((unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v26) == 1) + 1;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v26,
          v9,
          v10,
          v11);
      }
    }
    *(_WORD *)(a1 + 2274) = a2;
    if ( a2 != 1 )
      Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData((char *)(a1 + 8), 0);
    *(_QWORD *)&v24 = a1;
    BYTE8(v24) = 1;
    switch ( *(_WORD *)(a1 + 2274) )
    {
      case 1:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v17 = wil::ResultFromCaughtException(v14);
          v21 = v17;
          if ( v17 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              550LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v17,
              v18);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v22);
          return v21;
        }
        break;
      case 2:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeAgent((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v16 = wil::ResultFromCaughtException(v13);
          v21 = v16;
          if ( v16 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              538LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v16,
              v19);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v22);
          return v21;
        }
        break;
      case 3:
        *(_BYTE *)(a1 + 2281) = 0;
        Microsoft::Diagnostics::LifetimeManager::InitializeInProc((Microsoft::Diagnostics::LifetimeManager *)a1, a3);
        break;
      case 4:
        *(_BYTE *)(a1 + 2281) = 0;
        Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent(
          (Microsoft::Diagnostics::LifetimeManager *)a1,
          a3);
        break;
      default:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x235,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          v6);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x23C,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v12);
  }
  return result;
}
