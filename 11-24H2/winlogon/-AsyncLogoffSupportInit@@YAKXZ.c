/*
 * XREFs of ?AsyncLogoffSupportInit@@YAKXZ @ 0x140045074
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 AsyncLogoffSupportInit(void)
{
  ULONG LastError; // eax
  unsigned int v1; // ebx
  CUser *v2; // rcx
  unsigned __int16 v3; // dx
  int v4; // eax
  CMachine *v5; // rcx
  int v6; // eax

  if ( g_fExecuteSetup || (g_hLogoffEvent = CreateEventW(0LL, 1, 0, L"Global\\WinlogonLogoff")) != 0LL )
  {
    v4 = RtlInitializeCriticalSection(&g_LogoffThreadCritSec);
    if ( v4 >= 0 )
    {
      dword_1400E56F8 = 1;
      CMachine::RegQueryDWORD(
        v5,
        (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
        (const WCHAR *)L"AllowBlockingAppsAtShutdown",
        0,
        (BYTE *)&g_fShutdownResolverDisabled);
      if ( g_fExecuteSetup
        || (v6 = RtlRegisterWait(&hWaitHandle, g_hLogoffEvent, AsyncLogoffCb, 0LL, 0xFFFFFFFF, 8u), v6 >= 0) )
      {
        v1 = 0;
        goto LABEL_20;
      }
      LastError = RtlNtStatusToDosError(v6);
      v1 = LastError;
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 47;
        goto LABEL_7;
      }
    }
    else
    {
      LastError = RtlNtStatusToDosError(v4);
      v1 = LastError;
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 46;
        goto LABEL_7;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v1 = LastError;
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 45;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, LastError);
LABEL_20:
      v2 = WPP_GLOBAL_Control;
    }
  }
  if ( v1 && dword_1400E56F8 )
  {
    RtlDeleteCriticalSection(&g_LogoffThreadCritSec);
    *(_OWORD *)&g_LogoffThreadCritSec.DebugInfo = 0LL;
    *(_OWORD *)&g_LogoffThreadCritSec.OwningThread = 0LL;
    g_LogoffThreadCritSec.SpinCount = 0LL;
    dword_1400E56F8 = 0;
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x2000) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v2 + 2), 0x30u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v1);
  return v1;
}
