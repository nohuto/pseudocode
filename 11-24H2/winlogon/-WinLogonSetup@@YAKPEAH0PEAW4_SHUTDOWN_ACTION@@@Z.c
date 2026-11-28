/*
 * XREFs of ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140099D44
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140003880 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14000580C (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400650F0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x1400651A0 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140092194 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140092860 (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ??$ExecuteSetup@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140098B40 (--$ExecuteSetup@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x1400A93DC (-IsSetupInProgress@@YAHXZ.c)
 *     SetRespecializeFlag @ 0x1400A9668 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x1400A99F0 (SetSetupType.c)
 *     WmsgSendMessage @ 0x1400AB004 (WmsgSendMessage.c)
 */

__int64 __fastcall WinLogonSetup(int *a1, int *a2, enum _SHUTDOWN_ACTION *a3)
{
  DWORD LastError; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  PWSTR Environment; // [rsp+48h] [rbp+10h] BYREF

  Environment = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
      g_fExecuteSetup);
  }
  *a2 = 0;
  if ( CreateEnvironment(&Environment) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
    }
    Environment = 0LL;
  }
  else
  {
    SetupBasicEnvironment((void **)&Environment);
  }
  if ( !g_fWinPEMode && !(unsigned int)IsSetupInProgress() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
    }
    if ( !(unsigned int)ThemeWatchForStart()
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
        LastError);
    }
  }
  dword_1400E55B0 = 1;
  RecordBlackboxInfo(L"ExecuteSetup", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v11 = ExecuteSetup(Environment);
  v7 = v11;
  RecordBlackboxInfo(L"ExecuteSetup", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  WinlogonProvider::ExecuteSetup<unsigned long &>((int *)&v11);
  dword_1400E55B0 = 0;
  v8 = CSession::TerminateAtJob((RTL_SRWLOCK *)qword_1400E4DC0);
  if ( v8
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x70u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v8);
  }
  if ( v7 )
  {
    if ( dword_1400E5C50 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( !qword_1400E5C68 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    SetRespecializeFlag((unsigned int)dword_1400E5C60);
    SetSetupType((unsigned int)dword_1400E5C40);
  }
  SetSetupShutdownActionWorker(a1, a2, a3);
  if ( !*a1 )
  {
    v11 = 0;
    WmsgSendMessage(0LL, 1361LL, v9, &v11);
  }
  RtlDestroyEnvironment(Environment);
  return v7;
}
