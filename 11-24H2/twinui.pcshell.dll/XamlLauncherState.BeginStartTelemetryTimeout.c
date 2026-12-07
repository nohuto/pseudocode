/*
 * XREFs of ?BeginStartTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?IsEnabled@StartWindowTelemetry@@SA_NE_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?StartTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ
 *     _lambda_03fb58735aeb0bef6b3870ade6e95dff_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 *     _lambda_95a92e3adf8dd80e7a61cc871a26ce42_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 *     _lambda_9610cba12227c09a85eba5197582142d_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 *     _lambda_d600824a40f0557db5b9847195190209_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 */

void __fastcall XamlLauncherState::BeginStartTelemetryTimeout(_TP_TIMER **pv)
{
  _TP_TIMER **v2; // rbx
  __int64 (__fastcall *v3)(); // rax
  _TP_TIMER *v4; // rax
  const char *v5; // r9
  _TP_TIMER *v6; // rcx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(); // rax
  PTP_TIMER v9; // rax
  const char *v10; // r9
  _TP_TIMER *v11; // rbp
  _TP_TIMER *v12; // rsi
  DWORD v13; // ebx
  _TP_TIMER *v14; // rcx
  void (__cdecl *v15)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER); // rax
  PTP_TIMER v16; // rax
  const char *v17; // r9
  _TP_TIMER *v18; // rbp
  _TP_TIMER *v19; // rsi
  DWORD v20; // ebx
  _TP_TIMER *v21; // rcx
  void (__cdecl *v22)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER); // rax
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v24; // r9
  _TP_TIMER *v25; // rbp
  _TP_TIMER *v26; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *v28; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( !pv[129] )
  {
    v22 = (void (__cdecl *)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER))lambda_d600824a40f0557db5b9847195190209_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    ThreadpoolTimer = CreateThreadpoolTimer(v22, pv, 0LL);
    v25 = pv[129];
    v26 = ThreadpoolTimer;
    if ( v25 )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v25);
      SetLastError(LastError);
    }
    pv[129] = v26;
    if ( !v26 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1579LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v24);
    }
    v28 = pv[129];
    if ( v28 )
    {
      pftDueTime = (_FILETIME)-20000000LL;
      SetThreadpoolTimer(v28, &pftDueTime, 0, 0x3E8u);
    }
  }
  v2 = pv + 130;
  if ( !pv[130] )
  {
    v3 = lambda_95a92e3adf8dd80e7a61cc871a26ce42_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    v4 = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)v3, pv, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      pv + 130,
      v4);
    if ( !*v2 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1609LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v5);
    }
    v6 = *v2;
    if ( *v2 )
    {
      pftDueTime = (_FILETIME)(-10000000LL * *((unsigned int *)pv + 17));
      SetThreadpoolTimer(v6, &pftDueTime, 0, 0x3E8u);
      if ( StartWindowTelemetry::IsEnabled(v7) )
      {
        XamlLauncherState::StartTrackingCpuUsageOfCriticalProcesses((XamlLauncherState *)pv);
      }
    }
  }
  if ( !pv[131] )
  {
    v15 = (void (__cdecl *)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER))lambda_9610cba12227c09a85eba5197582142d_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    v16 = CreateThreadpoolTimer(v15, pv, 0LL);
    v18 = pv[131];
    v19 = v16;
    if ( v18 )
    {
      v20 = GetLastError();
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v18);
      SetLastError(v20);
    }
    pv[131] = v19;
    if ( !v19 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1636LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v17);
    }
    v21 = pv[131];
    if ( v21 )
    {
      pftDueTime = (_FILETIME)-100000000LL;
      SetThreadpoolTimer(v21, &pftDueTime, 0, 0x3E8u);
    }
  }
  if ( !pv[132] )
  {
    v8 = lambda_03fb58735aeb0bef6b3870ade6e95dff_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    v9 = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)v8, pv, 0LL);
    v11 = pv[132];
    v12 = v9;
    if ( v11 )
    {
      v13 = GetLastError();
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v11);
      SetLastError(v13);
    }
    pv[132] = v12;
    if ( !v12 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1675LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v10);
    }
    v14 = pv[132];
    if ( v14 )
    {
      pftDueTime = (_FILETIME)-300000000LL;
      SetThreadpoolTimer(v14, &pftDueTime, 0, 0x3E8u);
    }
  }
}
