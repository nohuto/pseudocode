/*
 * XREFs of ?Get@?$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ @ 0x1802147E8
 * Callers:
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x180149A0C (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802DC610 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x1802149D4 (-GetValueByInitType@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::DynamicConfig<double>::Get(unsigned __int16 *a1)
{
  const char *v2; // r9
  unsigned __int16 *i; // rbx
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  double v7; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v5, (std::_Mutex_base *)(a1 + 4));
  for ( i = a1 + 20; ; ++i )
  {
    if ( i == a1 + 23 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v2);
    v7 = 0.0;
    if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<double>::GetValueByInitType(a1, *i, &v7) )
      break;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  return v7;
}
