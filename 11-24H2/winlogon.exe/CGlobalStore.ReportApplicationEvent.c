/*
 * XREFs of ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     WinMain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     UmsReportApplicationEvent
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 CGlobalStore::ReportApplicationEvent(
        CGlobalStore *this,
        WORD a2,
        DWORD a3,
        DWORD a4,
        void *a5,
        unsigned int a6,
        ...)
{
  __int64 v10; // r8
  unsigned int v11; // eax
  unsigned int *v12; // rcx
  LPCWSTR *v13; // rdx
  HANDLE v14; // rcx
  unsigned int LastError; // ebx
  __int64 v17; // [rsp+20h] [rbp-A8h]
  LPCWSTR v18[8]; // [rsp+50h] [rbp-78h] BYREF

  memset_0(v18, 0, sizeof(v18));
  v11 = a6;
  if ( a6 > 8 )
  {
    v11 = 8;
    a6 = 8;
  }
  if ( v11 )
  {
    v12 = &a6;
    v13 = v18;
    v10 = v11;
    do
    {
      v12 += 2;
      *v13++ = *(LPCWSTR *)v12;
      --v10;
    }
    while ( v10 );
  }
  v14 = (HANDLE)*((_QWORD *)this + 39);
  if ( v14 || (v14 = RegisterEventSourceW(0LL, L"Winlogon"), (*((_QWORD *)this + 39) = v14) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v14, a2, v10, a3, a6, a4, v18, a5);
    if ( LastError
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v17) = LastError;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        a3,
        v17);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        LastError);
    }
  }
  return LastError;
}
