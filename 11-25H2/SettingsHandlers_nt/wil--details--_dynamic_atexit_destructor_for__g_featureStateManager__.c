/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1802E4C00
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x18004EFF0 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18005AE24 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x180067400 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x180068ECC (-UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__(
        __int64 a1,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  _TP_TIMER *v2; // rdi
  DWORD LastError; // ebx
  _TP_TIMER *v4; // rdi
  DWORD v5; // ebx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rbx
  HANDLE v9; // rax
  __int64 v10; // rbx
  FARPROC NtDllProcedureAddress; // rax
  void *v12; // rbx
  HANDLE v13; // rax

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(a1) )
  {
    wil::details::g_featureStateManager = 0;
  }
  else
  {
    wil::details::g_featureStateManager = 0;
    v2 = qword_180416098;
    if ( qword_180416098 )
    {
      LastError = GetLastError();
      SetThreadpoolTimer(v2, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(v2, 1);
      CloseThreadpoolTimer(v2);
      SetLastError(LastError);
    }
    qword_180416098 = 0LL;
    v4 = qword_1804160A0;
    if ( qword_1804160A0 )
    {
      v5 = GetLastError();
      SetThreadpoolTimer(v4, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(v4, 1);
      CloseThreadpoolTimer(v4);
      SetLastError(v5);
    }
    qword_1804160A0 = 0LL;
    v6 = qword_180416168;
    qword_180416168 = 0LL;
    if ( v6 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v6);
    }
    if ( xmmword_180416148 )
      wil::details::UnsubscribeProcessWideUsageFlush(xmmword_180416148, a2);
    v8 = (void *)*((_QWORD *)&xmmword_180416138 + 1);
    *((_QWORD *)&xmmword_180416138 + 1) = 0LL;
    if ( v8 )
    {
      v9 = GetProcessHeap();
      HeapFree(v9, 0, v8);
    }
    DeleteCriticalSection(&stru_180416100);
    v10 = qword_1804160F8;
    if ( qword_1804160F8 )
    {
      NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
      if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification
        || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlUnregisterFeatureConfigurationChangeNotification"),
            (g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (__int64)NtDllProcedureAddress) != 0) )
      {
        ((void (__fastcall *)(__int64))NtDllProcedureAddress)(v10);
      }
    }
    v12 = (void *)*((_QWORD *)&xmmword_1804160E8 + 1);
    *((_QWORD *)&xmmword_1804160E8 + 1) = 0LL;
    if ( v12 )
    {
      v13 = GetProcessHeap();
      HeapFree(v13, 0, v12);
    }
    DeleteCriticalSection(&stru_1804160B0);
    if ( qword_1804160A0 )
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(qword_1804160A0);
    if ( qword_180416098 )
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(qword_180416098);
  }
  if ( qword_180416078 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(qword_180416078);
}
