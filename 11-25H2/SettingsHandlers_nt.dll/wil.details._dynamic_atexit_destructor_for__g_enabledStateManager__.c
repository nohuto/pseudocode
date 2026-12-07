/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_RecordCachedUsage
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__(__int64 a1)
{
  _TP_TIMER *v1; // rsi
  DWORD v2; // edi
  __int64 v3; // rsi
  __int64 v4; // rdi
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v5; // rdx
  void *v6; // rdi
  HANDLE ProcessHeap; // rax
  void *v8; // rdi
  HANDLE v9; // rax
  _TP_TIMER *v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rdi
  DWORD LastError; // ebx

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(a1) )
  {
    wil::details::g_enabledStateManager = 0;
    v10 = pti;
    pti = 0LL;
    AcquireSRWLockExclusive(&stru_18042A5A0);
    v11 = qword_18042A5C0;
    v12 = qword_18042A5B8;
    if ( (unsigned __int64)(qword_18042A5C0 - qword_18042A5B8) >= 0x10 )
    {
      while ( v12 != v11 )
      {
        wil_details_RecordCachedUsage(*(_DWORD *)v12, *(unsigned __int32 **)(v12 + 8));
        v12 += 16LL;
      }
      qword_18042A5C0 = qword_18042A5B8;
      wil::details::WilApi_RecordFeatureUsage(0LL, 254LL, 0LL);
    }
    ReleaseSRWLockExclusive(&stru_18042A5A0);
    if ( v10 )
    {
      LastError = GetLastError();
      SetThreadpoolTimer(v10, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(v10, 1);
      CloseThreadpoolTimer(v10);
      SetLastError(LastError);
    }
  }
  else
  {
    wil::details::g_enabledStateManager = 0;
    v1 = pti;
    if ( pti )
    {
      v2 = GetLastError();
      SetThreadpoolTimer(v1, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(v1, 1);
      CloseThreadpoolTimer(v1);
      SetLastError(v2);
    }
    wil::details::g_enabledStateManager = 0;
    pti = 0LL;
    AcquireSRWLockExclusive(&stru_18042A5A0);
    v3 = qword_18042A5C0;
    v4 = qword_18042A5B8;
    if ( (unsigned __int64)(qword_18042A5C0 - qword_18042A5B8) >= 0x10 )
    {
      while ( v4 != v3 )
      {
        wil_details_RecordCachedUsage(*(_DWORD *)v4, *(unsigned __int32 **)(v4 + 8));
        v4 += 16LL;
      }
      qword_18042A5C0 = qword_18042A5B8;
      wil::details::WilApi_RecordFeatureUsage(0LL, 254LL, 0LL);
    }
    ReleaseSRWLockExclusive(&stru_18042A5A0);
    if ( qword_18042A600 )
    {
      wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(qword_18042A600, v5);
    }
    if ( qword_18042A5F8 )
    {
      wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(qword_18042A5F8, v5);
    }
    v6 = lpMem;
    lpMem = 0LL;
    if ( v6 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v6);
    }
    v8 = qword_18042A5D0;
    qword_18042A5D0 = 0LL;
    if ( v8 )
    {
      v9 = GetProcessHeap();
      HeapFree(v9, 0, v8);
    }
    if ( pti )
    {
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(pti);
    }
  }
}
