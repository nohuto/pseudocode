/*
 * XREFs of ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180177378
 * Callers:
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801771B4 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F3F90 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18023F05C (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025CC3C (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802F69A4 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802FC670 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802FCB94 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x180177414 (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(__int64 a1)
{
  const char *v2; // r9
  unsigned __int16 *i; // rbx
  _Mtx_t v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v5, a1 + 8);
  for ( i = (unsigned __int16 *)(a1 + 88); ; ++i )
  {
    if ( i == (unsigned __int16 *)(a1 + 94) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v2);
    v8 = 0LL;
    if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::GetValueByInitType(a1, *i, &v8) )
      break;
  }
  if ( v6 )
    _Mtx_unlock(v5);
  return v8;
}
