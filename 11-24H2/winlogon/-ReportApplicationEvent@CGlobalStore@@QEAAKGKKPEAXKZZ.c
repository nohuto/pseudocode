/*
 * XREFs of ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140074C94
 * Callers:
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400147F0 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002B068 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140034098 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085880 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x140096740 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UmsReportApplicationEvent @ 0x140029698 (UmsReportApplicationEvent.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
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
  LPCWSTR v17[8]; // [rsp+50h] [rbp-78h] BYREF

  memset_0(v17, 0, sizeof(v17));
  v11 = a6;
  if ( a6 > 8 )
  {
    v11 = 8;
    a6 = 8;
  }
  if ( v11 )
  {
    v12 = &a6;
    v13 = v17;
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
    LastError = UmsReportApplicationEvent(v14, a2, v10, a3, a6, a4, v17, a5);
    if ( LastError
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        a3);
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
