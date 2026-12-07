/*
 * XREFs of ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsEnabled@StartWindowTelemetry@@SA_NE_K@Z
 *     ?OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ
 *     ?OnSessionBecameActive@XamlLauncherState@@QEAAJXZ
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ
 */

__int64 __fastcall XamlLauncherState::OnMessage(_TP_TIMER **this, int a2, XamlLauncherState *a3, int a4)
{
  XamlLauncherState *v4; // rbx
  int v6; // ebx
  __int64 v7; // rdx
  _TP_TIMER **v8; // rcx
  __int64 v9; // rcx
  bool v10; // zf
  unsigned int v11; // r8d
  int v12; // edx
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    return 0LL;
  }
  v4 = (XamlLauncherState *)(this - 5);
  if ( a3 != (XamlLauncherState *)(this - 5) )
  {
    return 0LL;
  }
  if ( !a4 )
  {
    v6 = XamlLauncherState::OnCortanaCutoffTimerFired((XamlLauncherState *)(this - 5));
    if ( v6 >= 0 )
    {
      return (unsigned int)v6;
    }
    v7 = 382LL;
    goto LABEL_9;
  }
  if ( a4 == 1 )
  {
    v6 = XamlLauncherState::OnSessionBecameIdle((XamlLauncherState *)(this - 5));
    if ( v6 >= 0 )
    {
      return (unsigned int)v6;
    }
    v7 = 386LL;
    goto LABEL_9;
  }
  if ( a4 != 6 )
  {
    if ( a4 == 7 )
    {
      v8 = this + 124;
    }
    else
    {
      if ( a4 == 2 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          this + 125,
          0LL);
        if ( StartWindowTelemetry::IsEnabled(v9) )
        {
          XamlLauncherState::StopTrackingCpuUsageOfCriticalProcesses(v4);
        }
        return 0LL;
      }
      if ( a4 == 8 )
      {
        v8 = this + 126;
      }
      else if ( a4 == 3 )
      {
        v8 = this + 127;
      }
      else
      {
        if ( a4 != 4 )
        {
          if ( a4 == 5 )
          {
            v10 = *((_BYTE *)this + 1088) == 0;
            *((_BYTE *)this + 1045) = 1;
            if ( !v10 )
            {
              v11 = *((_DWORD *)this + 271);
              v12 = *((_DWORD *)this + 270);
              *((_BYTE *)this + 1088) = 0;
              started = XamlLauncherState::ShowStartView((__int64)(this - 2), v12, v11);
              if ( started < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  424LL,
                  (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
                  (const char *)(unsigned int)started);
              }
            }
          }
          return 0LL;
        }
        v8 = this + 129;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v8,
      0LL);
    return 0LL;
  }
  v6 = XamlLauncherState::OnSessionBecameActive((XamlLauncherState *)(this - 5));
  if ( v6 < 0 )
  {
    v7 = 390LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v6;
}
