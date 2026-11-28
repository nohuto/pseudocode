/*
 * XREFs of ?QueryEventCompliance@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@KPEANPEA_K@Z @ 0x18024C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46EC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x1800FFD18 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetKillSwitchManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVKillSwitchManager@23@XZ @ 0x18011922C (-GetKillSwitchManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVKillSwitchManager@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18011950C (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180163F24 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4KPEAW4EventStatus@23@PEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022F9EC (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryEventCompliance(
        __int64 a1,
        void *a2,
        __int128 *a3,
        __int16 a4,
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
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // esi
  __int64 v21; // r9
  __int64 v22; // rdx
  unsigned int v23; // ebx
  struct Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  std::_Ref_count_base *v28; // rax
  struct Microsoft::Diagnostics::KillSwitchManager *KillSwitchManager; // rbx
  char *v30; // r9
  _DWORD v31[4]; // [rsp+88h] [rbp-41h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+98h] [rbp-31h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-21h] BYREF
  __int128 v34; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v35; // [rsp+C8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+17h]

  v13 = a12;
  if ( !a12 || (v14 = a13) == 0LL )
  {
    v23 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1728,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v23;
  }
  *a12 = 0LL;
  *v14 = 0LL;
  *(_OWORD *)v32 = 0LL;
  v31[0] = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FA0, 0LL, 0LL)
    || !BYTE4(qword_180473112)
    || !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473010, 0LL, 0LL) )
  {
    v21 = 21LL;
    v22 = 5941LL;
LABEL_12:
    v23 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v22,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v21);
    if ( v32[1] )
      std::_Ref_count_base::_Decref(v32[1]);
    return v23;
  }
  v33 = *a10;
  v34 = *a3;
  v15 = Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging(
          a1,
          a2,
          &v34,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          (__int64 *)&v33,
          0LL,
          0LL,
          a11,
          (__int64)v31,
          (__int64)v32);
  v19 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1746,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v15);
    if ( v32[1] )
      std::_Ref_count_base::_Decref(v32[1]);
    return v19;
  }
  if ( !v32[0] )
  {
    v21 = 13LL;
    v22 = 5962LL;
    goto LABEL_12;
  }
  AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v16,
                            v17,
                            v18);
  Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
    (struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)AsimovEventSerializer + 6672),
    v32[0],
    v14);
  v28 = v32[0];
  if ( (*((_BYTE *)v32[0] + 697) & 0x10) == 0 )
    *v14 |= 0x100000000uLL;
  *v13 = *((_QWORD *)v28 + 37);
  if ( !byte_180472B68 )
    *v14 |= 0x200000000uLL;
  if ( v31[0] == 1 )
    *v14 |= 0x400000000uLL;
  if ( v31[0] == 2 )
    *v14 |= 0x800000000uLL;
  KillSwitchManager = Microsoft::Diagnostics::LifetimeManager::GetKillSwitchManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v25,
                        v26,
                        v27);
  Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)v32[0], &a12);
  std::wstring::operator std::wstring_view((__int64)v32[0] + 368);
  if ( Microsoft::Diagnostics::KillSwitchManager::IsKilled(KillSwitchManager, (__int64)&v35, *v30) )
    *v14 |= 0x1000000000uLL;
  if ( v32[1] )
    std::_Ref_count_base::_Decref(v32[1]);
  return 0LL;
}
