/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180075DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
  unsigned __int64 v14; // [rsp+30h] [rbp-30h]
  struct _EVENT_RECORD *v15; // [rsp+38h] [rbp-28h]
  _BYTE v16[4]; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+44h] [rbp-1Ch]
  __int128 v18; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  ULONGLONG UnbiasedTime; // [rsp+98h] [rbp+38h] BYREF
  unsigned __int64 CycleTime; // [rsp+A0h] [rbp+40h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473090, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x77,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = xmmword_180473090;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)(v5 + 224) = UnbiasedTime / 0x2710;
  v6 = (Microsoft::Diagnostics::ETWConsumer *)*((_QWORD *)a1 + 13);
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v15 = a1;
  v13 = (char *)v6 + 904;
  v14 = CycleTime;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v16, 0LL);
  v17 = 0;
  v18 = 0LL;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(v6, (struct Microsoft::Diagnostics::EtwCallBackContext *)&v10);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473090, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x77,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v8);
  v9 = xmmword_180473090;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)(v9 + 224) = UnbiasedTime / 0x2710;
}
