/*
 * XREFs of ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     NotifyAllocate
 *     WPP_SF_S
 *     WPP_SF_Sl
 *     WPP_SF_Sll
 */

__int64 __fastcall IsServiceExpectedToStart(SC_HANDLE *a1, struct _NOTIFICATION_COMPONENT *a2, int *a3, int *a4)
{
  unsigned int v7; // edi
  SC_HANDLE v8; // rax
  DWORD LastError; // r8d
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  DWORD v12; // eax
  TRACEHANDLE Logger; // rcx
  _QUERY_SERVICE_CONFIGW *v14; // rax
  _QUERY_SERVICE_CONFIGW *v15; // rsi
  DWORD pcbBytesNeeded; // [rsp+30h] [rbp-68h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+38h] [rbp-60h] BYREF

  v7 = -1;
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  pcbBytesNeeded = 0;
  *a4 = 1;
  v8 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( !v8 )
  {
    v8 = OpenServiceW(a1[4], *((LPCWSTR *)a2 + 72), 5u);
    *((_QWORD *)a2 + 73) = v8;
    if ( !v8 )
    {
      LastError = GetLastError();
      if ( LastError == 1060 )
      {
        v7 = 0;
        *a4 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 3u )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control->Logger,
            0x2Du,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            *((const char **)a2 + 72));
        }
        return v7;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        return v7;
      }
      v11 = 46;
      goto LABEL_56;
    }
  }
  QueryServiceConfigW(v8, 0LL, 0, &pcbBytesNeeded);
  if ( GetLastError() != 122 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      return v7;
    }
    v12 = GetLastError();
    v11 = 47;
LABEL_17:
    LastError = v12;
    Logger = WPP_GLOBAL_Control->Logger;
LABEL_57:
    WPP_SF_Sl(
      Logger,
      v11,
      (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      *((const char **)a2 + 72),
      LastError);
    return v7;
  }
  v14 = (_QUERY_SERVICE_CONFIGW *)NotifyAllocate(pcbBytesNeeded);
  v15 = v14;
  if ( !v14 )
  {
    return v7;
  }
  if ( !QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), v14, pcbBytesNeeded, &pcbBytesNeeded) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return v7;
    }
    v12 = GetLastError();
    v11 = 48;
    goto LABEL_17;
  }
  if ( v15->dwStartType == 2 )
  {
    *((_DWORD *)a2 + 148) = GetTickCount();
    if ( !QueryServiceStatus(*((SC_HANDLE *)a2 + 73), &ServiceStatus) )
    {
      LastError = GetLastError();
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        return v7;
      }
      v11 = 53;
LABEL_56:
      Logger = v10->Logger;
      goto LABEL_57;
    }
    if ( ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode == 1084 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        WPP_SF_Sll(WPP_GLOBAL_Control->Logger, 0x32u, 1084LL, *((const char **)a2 + 72), 1, 1084);
      }
      v7 = 0;
      *a4 = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::GetImpl'::`2'::impl) )
      {
        *a3 = 1;
      }
    }
    else if ( ServiceStatus.dwCurrentState == 3
           || ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode != 1077 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        WPP_SF_Sll(
          WPP_GLOBAL_Control->Logger,
          0x33u,
          (__int64)WPP_GLOBAL_Control,
          *((const char **)a2 + 72),
          ServiceStatus.dwCurrentState,
          ServiceStatus.dwWin32ExitCode);
      }
      v7 = 0;
      *a3 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        WPP_SF_Sll(
          WPP_GLOBAL_Control->Logger,
          0x34u,
          (__int64)WPP_GLOBAL_Control,
          *((const char **)a2 + 72),
          ServiceStatus.dwCurrentState,
          ServiceStatus.dwWin32ExitCode);
      }
      return 1;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_S(
        WPP_GLOBAL_Control->Logger,
        0x31u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        *((const char **)a2 + 72));
    }
    return 0;
  }
  return v7;
}
