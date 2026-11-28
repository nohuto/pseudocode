/*
 * XREFs of ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800B1F80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800B1CF0 (-Input@-$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x1800B210C (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B30C0 (-SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtlEtwEventCallback(struct _EVENT_RECORD *a1)
{
  Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  unsigned __int8 v5; // al
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  Microsoft::Diagnostics::UtcWatchdog *v12; // rax
  __int16 v13; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+22h] [rbp-46h]
  __int16 v15; // [rsp+26h] [rbp-42h]
  __int64 v16; // [rsp+28h] [rbp-40h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+30h] [rbp-38h]
  struct _EVENT_RECORD *v18; // [rsp+38h] [rbp-30h]
  _BYTE v19[4]; // [rsp+40h] [rbp-28h] BYREF
  int v20; // [rsp+44h] [rbp-24h]
  __int128 v21; // [rsp+48h] [rbp-20h]

  UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(UtcWatchdog);
  v3 = *((_QWORD *)a1 + 13);
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v14 = 0;
  v15 = 0;
  v13 = 1;
  v16 = v3 + 1552;
  v18 = a1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v19, 0LL);
  v20 = 0;
  v21 = 0LL;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
    (Microsoft::Diagnostics::ETWConsumer *)v3,
    (struct Microsoft::Diagnostics::EtwCallBackContext *)&v13);
  ++*(_DWORD *)(v3 + 536);
  Microsoft::Diagnostics::ModeEstimator<_GUID>::Input(v3 + 544, (__m128i *)((char *)a1 + 24));
  v4 = *((_QWORD *)a1 + 3) - *(_QWORD *)&EventTraceGuid.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)a1 + 4) - *(_QWORD *)EventTraceGuid.Data4;
  if ( v4 )
  {
    v5 = *(_BYTE *)(v3 + 1584);
    v7 = *((_QWORD *)a1 + 2);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v3 + 1576);
      if ( v5 < 0x40u )
        v7 = ((v7 * v6) >> v5) | ((v7 * (unsigned __int128)v6) >> 64 << (64 - v5));
      else
        v7 = (unsigned __int64)((v7 * (unsigned __int128)v6) >> 64) >> (v5 - 64);
    }
    v8 = *(_QWORD *)(v3 + 1568);
    ++*(_DWORD *)(v3 + 536);
    v9 = v7 + v8;
    v10 = *(_QWORD *)(v3 + 584);
    if ( v9 < v10 )
      v10 = v9;
    *(_QWORD *)(v3 + 584) = v10;
    v11 = *(_QWORD *)(v3 + 592);
    if ( v11 < v9 )
      v11 = v9;
    *(_QWORD *)(v3 + 592) = v11;
  }
  v12 = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(v12);
}
