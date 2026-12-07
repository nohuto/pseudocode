/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 * Callers:
 *     ?DelayInitialize@TouchEdgeGestureManager@@QEAAXXZ
 *     ?Initialize@TouchEdgeGestureManager@@QEAAXPEAUIServiceProvider@@@Z
 *     ?Initialize@TouchEdgeGestureProcessor@@QEAAXPEAUIImmersiveMonitorManager@@AEBV?$function@$$A6A_NXZ@std@@@Z
 *     ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 *     ?IsTouchEdgeGestureAllowed@TouchEdgeGestureProcessor@@AEAA_NXZ
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     ?WatchCurrentThread@TouchEdgeGestureTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _lambda_4637121c97463dde84d1e4eb150ea79f_::operator()
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 */

// Hidden C++ exception states: #wind=1
wil::ActivityThreadWatcher *__fastcall wil::ActivityThreadWatcher::ActivityThreadWatcher(
        wil::ActivityThreadWatcher *this,
        struct wil::details::IFailureCallback *a2,
        const char *a3)
{
  char *v4; // rbx
  __int64 v5; // rsi
  DWORD CurrentThreadId; // r14d
  unsigned __int64 v7; // rbp
  __int64 i; // rcx
  _QWORD *v9; // rcx
  char *v11; // rax
  signed __int64 v12; // rdx
  signed __int64 v13; // rax

  *((_BYTE *)this + 24) = 0;
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 2) = 0LL;
  v4 = (char *)this + 32;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = a2;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = this;
  *((_BYTE *)this + 72) = 0;
  v5 = wil::details::g_pThreadFailureCallbacks;
  if ( !wil::details::g_pThreadFailureCallbacks )
  {
    goto LABEL_14;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = CurrentThreadId % 0xAuLL;
  for ( i = *(_QWORD *)(v5 + 8 * v7); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
    {
      v9 = (_QWORD *)(i + 16);
      goto LABEL_7;
    }
  }
  v11 = (char *)wil::details::ProcessHeapAlloc(0, 0x18uLL);
  v12 = (signed __int64)v11;
  if ( v11 )
  {
    *(_DWORD *)v11 = CurrentThreadId;
    *((_DWORD *)v11 + 1) = 0;
    *((_QWORD *)v11 + 1) = 0LL;
    v9 = v11 + 16;
    *((_QWORD *)v11 + 2) = 0LL;
    do
    {
      v13 = *(_QWORD *)(v5 + 8 * v7);
      *(_QWORD *)(v12 + 8) = v13;
    }
    while ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8 * v7), v12, v13) );
  }
  else
  {
LABEL_14:
    v9 = 0LL;
  }
LABEL_7:
  *(_QWORD *)v4 = v9;
  if ( v9 )
  {
    *((_QWORD *)v4 + 2) = *v9;
    *v9 = v4;
    *((_DWORD *)v4 + 6) = GetCurrentThreadId();
  }
  return this;
}
