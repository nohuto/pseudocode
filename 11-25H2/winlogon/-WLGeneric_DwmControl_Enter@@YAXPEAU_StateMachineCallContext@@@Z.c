/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140058AF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140055E94 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ??$DwmpNotifyUserLogon@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140058570 (--$DwmpNotifyUserLogon@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140058610 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x1400698F0 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     ??$DwmpCreateSessionProcess@HAEAJ@WinlogonProvider@@SAX$$QEAHAEAJ@Z @ 0x140097BB4 (--$DwmpCreateSessionProcess@HAEAJ@WinlogonProvider@@SAX$$QEAHAEAJ@Z.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140097C74 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1, __int64 a2, __int64 a3, __int64 a4)
{
  CUser *v5; // rcx
  int v6; // ebx
  __int64 v7; // rbp
  unsigned int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ebx
  int v19; // ebx
  int v20; // eax
  int SessionProcess; // eax
  const EVENT_DESCRIPTOR *v22; // rcx
  __int64 v23; // rax
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // [rsp+40h] [rbp+8h] BYREF
  int v28; // [rsp+48h] [rbp+10h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Eu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  v6 = *((_DWORD *)a1 + 12);
  v7 = 0LL;
  v8 = *((_DWORD *)a1 + 13);
  v9 = *((_QWORD *)a1 + 1);
  if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v5, a2, a3, a4)
    && (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v11, v10, v12, v13)
    && (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v15, v14, v16, v17)
    && (unsigned int)CSession::IsDwmRequiredInSession(*(CSession **)(v9 + 16)) )
  {
    if ( v6 )
    {
      v18 = v6 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 != 1 )
            return;
          WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
          v20 = DwmpTerminateSessionProcess(v8);
          v28 = v20;
          if ( v20 < 0
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x42u,
              (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
              v20);
          }
          WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v28);
          WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          SessionProcess = DwmpCreateSessionProcess(0LL);
          v28 = SessionProcess;
          if ( SessionProcess < 0
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x43u,
              (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
              SessionProcess);
          }
          v27 = 1;
          WinlogonProvider::DwmpCreateSessionProcess<int,long &>(&v27, &v28);
          v22 = &WLEvt_DwmpCreateSessionProcess_Stop;
        }
        else
        {
          WLEventWrite(&WLEvt_DwmpNotifyUserLogon_Start);
          v23 = *(_QWORD *)(v9 + 32);
          if ( v23 )
            v7 = *(_QWORD *)(v23 + 136);
          RecordBlackboxInfo(L"DwmpNotifyUserLogon", 1, (struct _WLSM_GLOBAL_CONTEXT *)v9);
          v28 = DwmpNotifyUserLogon(v7);
          v24 = v28;
          RecordBlackboxInfo(L"DwmpNotifyUserLogon", 0, (struct _WLSM_GLOBAL_CONTEXT *)v9);
          if ( v24 < 0
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x41u,
              (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
              v24);
          }
          WinlogonProvider::DwmpNotifyUserLogon<long &>(&v28);
          v22 = (const EVENT_DESCRIPTOR *)&WLEvt_DwmpNotifyUserLogon_Stop;
        }
      }
      else
      {
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
        RecordBlackboxInfo(L"DwmpCreateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)v9);
        v28 = DwmpCreateSessionProcess(v8);
        v25 = v28;
        RecordBlackboxInfo(L"DwmpCreateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)v9);
        if ( v25 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Fu,
            (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
            v25);
        }
        LOBYTE(v27) = v8 != 0;
        WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(&v27, &v28);
        v22 = &WLEvt_DwmpCreateSessionProcess_Stop;
      }
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)v9);
      v28 = DwmpTerminateSessionProcess(v8);
      v26 = v28;
      RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)v9);
      if ( v26 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x40u,
          (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
          v26);
      }
      WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v28);
      v22 = &WLEvt_DwmpTerminateSessionProcess_Stop;
    }
    WLEventWrite(v22);
  }
}
