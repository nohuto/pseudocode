/*
 * XREFs of ?QueryEventCompliance@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@KPEANPEA_K@Z @ 0x1802911A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x180023448 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x180130D78 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1801608E8 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetKillSwitchManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVKillSwitchManager@23@XZ @ 0x180161E0C (-GetKillSwitchManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVKillSwitchManager@23@XZ.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4KPEAW4EventStatus@23@PEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180181E58 (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryEventCompliance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int128 *a10,
        unsigned int a11,
        _QWORD *a12,
        unsigned __int64 *a13)
{
  _QWORD *v13; // rbx
  unsigned __int64 *v14; // rdi
  __int128 *v15; // r8
  __int16 v16; // r9
  void *v17; // r10
  __int64 v18; // r11
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  unsigned int v23; // esi
  __int64 v25; // r9
  __int64 v26; // rdx
  unsigned int v27; // ebx
  struct Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  std::_Ref_count_base *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  struct Microsoft::Diagnostics::KillSwitchManager *KillSwitchManager; // rbx
  char v34; // r8
  int v35; // [rsp+88h] [rbp-31h] BYREF
  std::_Ref_count_base *v36[2]; // [rsp+90h] [rbp-29h] BYREF
  __int128 v37; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v38; // [rsp+B8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+17h]

  v13 = a12;
  if ( !a12 || (v14 = a13) == 0LL )
  {
    v27 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x173C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v27;
  }
  *a12 = 0LL;
  *v14 = 0LL;
  *(_OWORD *)v36 = 0LL;
  v35 = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL)
    || !std::_Atomic_storage<bool,1>::load((__int64)&qword_180488482 + 4)
    || !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380, 0LL, 0LL) )
  {
    v25 = 21LL;
    v26 = 5961LL;
LABEL_12:
    v27 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v26,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v25);
    if ( v36[1] )
      std::_Ref_count_base::_Decref(v36[1]);
    return v27;
  }
  v37 = *a10;
  v38 = *v15;
  v19 = Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging(
          v18,
          v17,
          &v38,
          v16,
          a5,
          a6,
          a7,
          a8,
          a9,
          (__int64 *)&v37,
          0LL,
          0LL,
          a11,
          (__int64)&v35,
          (__int64)v36);
  v23 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v19);
    if ( v36[1] )
      std::_Ref_count_base::_Decref(v36[1]);
    return v23;
  }
  if ( !v36[0] )
  {
    v25 = 13LL;
    v26 = 5982LL;
    goto LABEL_12;
  }
  AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v20,
                            v21,
                            v22);
  Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
    (struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)AsimovEventSerializer + 7104),
    v36[0],
    v14);
  v29 = v36[0];
  if ( (*((_BYTE *)v36[0] + 697) & 0x10) == 0 )
    *v14 |= 0x100000000uLL;
  *v13 = *((_QWORD *)v29 + 37);
  if ( !std::_Atomic_storage<bool,1>::load((__int64)&byte_180487BA8) )
    *v14 |= 0x200000000uLL;
  if ( v35 == 1 )
    *v14 |= 0x400000000uLL;
  if ( v35 == 2 )
    *v14 |= 0x800000000uLL;
  KillSwitchManager = Microsoft::Diagnostics::LifetimeManager::GetKillSwitchManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v30,
                        v31,
                        v32);
  Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)v36[0], &a12);
  std::wstring::operator std::wstring_view((_QWORD *)v36[0] + 46, &v38);
  if ( Microsoft::Diagnostics::KillSwitchManager::IsKilled(KillSwitchManager, (__int64)&v38, v34) )
    *v14 |= 0x1000000000uLL;
  if ( v36[1] )
    std::_Ref_count_base::_Decref(v36[1]);
  return 0LL;
}
