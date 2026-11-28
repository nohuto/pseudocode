/*
 * XREFs of ?Initialize@Exporter@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802F8F3C
 * Callers:
 *     ?Load@Exporter@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802F8FFC (-Load@Exporter@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Exporter::Initialize(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v13, a1 + 32);
  if ( *(_QWORD *)(a1 + 128) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
      v10 = *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v4,
                          v5,
                          v6)
            + 11);
    else
      v10 = 0LL;
    if ( a2[3] > 7uLL )
      a2 = (_QWORD *)*a2;
    v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(a1 + 128))(a2, v10);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v7 = 0;
      goto LABEL_12;
    }
    v8 = (unsigned int)v11;
    v9 = 137LL;
  }
  else
  {
    v7 = -2147024769;
    v8 = 2147942527LL;
    v9 = 132LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
    (const char *)v8);
LABEL_12:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
  return v7;
}
