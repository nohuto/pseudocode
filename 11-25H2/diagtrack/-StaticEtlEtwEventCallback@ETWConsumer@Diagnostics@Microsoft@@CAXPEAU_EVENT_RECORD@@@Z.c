/*
 * XREFs of ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180075A00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x180075970 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800759B0 (-SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180075B84 (-Input@-$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtlEtwEventCallback(
        struct _EVENT_RECORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rax
  unsigned __int8 v11; // al
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  Microsoft::Diagnostics::UtcWatchdog *v15; // rax
  __int16 v16; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+22h] [rbp-46h]
  __int16 v18; // [rsp+26h] [rbp-42h]
  __int64 v19; // [rsp+28h] [rbp-40h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+30h] [rbp-38h]
  struct _EVENT_RECORD *v21; // [rsp+38h] [rbp-30h]
  _BYTE v22[4]; // [rsp+40h] [rbp-28h] BYREF
  int v23; // [rsp+44h] [rbp-24h]
  __int128 v24; // [rsp+48h] [rbp-20h]

  UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  a2,
                  a3,
                  a4);
  Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(UtcWatchdog);
  v6 = *((_QWORD *)a1 + 13);
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v17 = 0;
  v18 = 0;
  v16 = 1;
  v19 = v6 + 1400;
  v21 = a1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v22, 0LL);
  v23 = 0;
  v24 = 0LL;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
    (Microsoft::Diagnostics::ETWConsumer *)v6,
    (struct Microsoft::Diagnostics::EtwCallBackContext *)&v16);
  ++*(_DWORD *)(v6 + 440);
  Microsoft::Diagnostics::ModeEstimator<_GUID>::Input(v6 + 448, (char *)a1 + 24);
  v10 = *((_QWORD *)a1 + 3) - *(_QWORD *)&EventTraceGuid.Data1;
  if ( !v10 )
    v10 = *((_QWORD *)a1 + 4) - *(_QWORD *)EventTraceGuid.Data4;
  if ( v10 )
  {
    v11 = *(_BYTE *)(v6 + 1432);
    v13 = *((_QWORD *)a1 + 2);
    if ( v11 )
    {
      v9 = (const char *)*(unsigned __int8 *)(v6 + 1432);
      v12 = *(_QWORD *)(v6 + 1424);
      if ( v11 >= 0x40u )
        v13 = (unsigned __int64)((v13 * (unsigned __int128)v12) >> 64) >> ((unsigned __int8)v9 - 64);
      else
        v13 = ((v13 * v12) >> (char)v9) | ((v13 * (unsigned __int128)v12) >> 64 << (64 - (unsigned __int8)v9));
    }
    v8 = *(_QWORD *)(v6 + 1416) + v13;
    ++*(_DWORD *)(v6 + 440);
    v14 = v8;
    v7 = *(_QWORD *)(v6 + 488);
    if ( v8 >= v7 )
      v14 = *(_QWORD *)(v6 + 488);
    *(_QWORD *)(v6 + 488) = v14;
    if ( *(_QWORD *)(v6 + 496) >= v8 )
      v8 = *(_QWORD *)(v6 + 496);
    *(_QWORD *)(v6 + 496) = v8;
  }
  v15 = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v7,
          v8,
          v9);
  Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(v15);
}
