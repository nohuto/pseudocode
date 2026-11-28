/*
 * XREFs of ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802D5CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::StaticRealTimeEtwEventCallback(struct _EVENT_RECORD *a1)
{
  RTL_SRWLOCK *v1; // rdi
  __int16 v3; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+22h] [rbp-46h]
  __int16 v5; // [rsp+26h] [rbp-42h]
  RTL_SRWLOCK *v6; // [rsp+28h] [rbp-40h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+30h] [rbp-38h]
  struct _EVENT_RECORD *v8; // [rsp+38h] [rbp-30h]
  int v9[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v10; // [rsp+48h] [rbp-20h]

  v1 = (RTL_SRWLOCK *)*((_QWORD *)a1 + 13);
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v4 = 0;
  v5 = 0;
  v6 = v1 + 70;
  v3 = 0;
  v8 = a1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v9, 0);
  v9[1] = 0;
  v10 = 0LL;
  Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(
    v1,
    (struct Microsoft::Diagnostics::EtwCallBackContext *)&v3);
}
