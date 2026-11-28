/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800B3120
 * Callers:
 *     <none>
 * Callees:
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z @ 0x1800B328C (-store@-$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback(
        struct _EVENT_RECORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  Microsoft::Diagnostics::ETWConsumer *v6; // rbx
  HANDLE CurrentThread; // rax
  const char *v8; // r9
  __int64 v9; // rbx
  __int16 v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+22h] [rbp-3Eh]
  __int16 v12; // [rsp+26h] [rbp-3Ah]
  char *v13; // [rsp+28h] [rbp-38h]
  ULONGLONG v14; // [rsp+30h] [rbp-30h]
  struct _EVENT_RECORD *v15; // [rsp+38h] [rbp-28h]
  _BYTE v16[4]; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+44h] [rbp-1Ch]
  __int128 v18; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONGLONG UnbiasedTime; // [rsp+88h] [rbp+28h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488400, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x77,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = xmmword_180488400;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  std::_Atomic_storage<unsigned __int64,8>::store(v5 + 272, UnbiasedTime / 0x2710, 3LL);
  v6 = (Microsoft::Diagnostics::ETWConsumer *)*((_QWORD *)a1 + 13);
  CurrentThread = GetCurrentThread();
  UnbiasedTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &UnbiasedTime);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v15 = a1;
  v13 = (char *)v6 + 1048;
  v14 = UnbiasedTime;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v16, 0LL);
  v17 = 0;
  v18 = 0LL;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(v6, (struct Microsoft::Diagnostics::EtwCallBackContext *)&v10);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488400, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x77,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v8);
  v9 = xmmword_180488400;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  std::_Atomic_storage<unsigned __int64,8>::store(v9 + 272, UnbiasedTime / 0x2710, 3LL);
}
