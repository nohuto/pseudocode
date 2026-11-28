/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10
 * Callers:
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015E70 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002ACDC (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x14002B510 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B5B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002BE74 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14003DC20 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048500 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B950 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14005619C (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059B40 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14005A750 (-WinLogonBootShell@@YAKH@Z.c)
 *     WinMain @ 0x14005AD20 (WinMain.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005E240 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140075E10 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075E40 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076280 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079970 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084760 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400855E0 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     ??$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AEAK@Z @ 0x14002C700 (--$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AE.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140065370 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140074F04 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_q @ 0x1400765BC (WPP_SF_q.c)
 *     WPP_SF_qS @ 0x14008C5A8 (WPP_SF_qS.c)
 *     WPP_SF_qL @ 0x140091BF0 (WPP_SF_qL_ea_140091BF0.c)
 */

int __fastcall CSession::SwitchDesktop(__int64 a1, int a2, int *a3, unsigned int a4, unsigned int a5)
{
  int *v6; // r12
  int v9; // esi
  int v10; // r14d
  int v11; // ecx
  void *v12; // rax
  HDESK v13; // rdi
  CUser *v14; // rcx
  unsigned int v15; // esi
  NTSTATUS v16; // r14d
  DWORD LastError; // eax
  __int64 v19; // rcx
  NTSTATUS v20; // edi
  HDESK v21; // r14
  DWORD v22; // edi
  HANDLE v23; // rax
  char *v24; // rdi
  HANDLE v25; // rax
  HDESK v26; // rcx
  __int64 v27; // rdx
  HDESK v28; // r12
  DWORD v29; // edi
  HANDLE ProcessHeap; // rax
  void *v31; // rdi
  HANDLE v32; // rax
  DWORD v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  DWORD v36; // eax
  HDESK v37; // rcx
  int v39; // [rsp+58h] [rbp-98h]
  int v40; // [rsp+5Ch] [rbp-94h] BYREF
  DWORD nLength; // [rsp+60h] [rbp-90h] BYREF
  int ThreadInformation; // [rsp+64h] [rbp-8Ch] BYREF
  DWORD nLengthNeeded; // [rsp+68h] [rbp-88h] BYREF
  int v44; // [rsp+6Ch] [rbp-84h]
  int v45; // [rsp+70h] [rbp-80h]
  _DWORD v46[2]; // [rsp+78h] [rbp-78h] BYREF
  void *v47; // [rsp+80h] [rbp-70h] BYREF
  char *v48; // [rsp+88h] [rbp-68h] BYREF
  DWORD v49; // [rsp+90h] [rbp-60h] BYREF
  unsigned int v50; // [rsp+94h] [rbp-5Ch]
  DWORD lpnLengthNeeded; // [rsp+98h] [rbp-58h] BYREF
  HDESK v52; // [rsp+A0h] [rbp-50h]
  int v53; // [rsp+A8h] [rbp-48h]
  int v54; // [rsp+100h] [rbp+10h] BYREF
  int *v55; // [rsp+108h] [rbp+18h]

  v55 = a3;
  v54 = a2;
  v6 = a3;
  v9 = 87;
  v40 = 87;
  v10 = 0;
  v11 = 0;
  v39 = 0;
  LODWORD(v12) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v12 != a2 )
  {
    if ( (_DWORD)v12 == 2 )
    {
      LockWindowStation(*(_QWORD *)(a1 + 96));
      v28 = OpenInputDesktop(0, 0, 0x2000000u);
      *(_QWORD *)(a1 + 112) = v28;
      v39 = 1;
      nLength = 0;
      v49 = 0;
      v44 = 0;
      v47 = 0LL;
      GetUserObjectInformationW(v28, 2, 0LL, 0, &nLength);
      LODWORD(v12) = nLength;
      if ( nLength )
      {
        v29 = nLength;
        ProcessHeap = GetProcessHeap();
        v12 = HeapAlloc(ProcessHeap, 8u, v29);
        v31 = v12;
        v47 = v12;
        if ( v12 && (LODWORD(v12) = GetUserObjectInformationW(v28, 2, v12, nLength, &v49), (_DWORD)v12) )
        {
          v44 = 1;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_qS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              41,
              (unsigned int)&WPP_f736d656469236756c15358f2086e881_Traceguids,
              *(_QWORD *)(a1 + 112),
              (__int64)v31);
          }
          if ( !(unsigned int)_o__wcsicmp(v31, L"Disconnected")
            || !(unsigned int)_o__wcsicmp(v31, L"Winlogon")
            || !(unsigned int)_o__wcsicmp(v31, L"Screen-saver") )
          {
            CloseDesktop(*(HDESK *)(a1 + 112));
            v39 = 0;
            *(_QWORD *)(a1 + 112) = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_f736d656469236756c15358f2086e881_Traceguids);
            }
          }
          v32 = GetProcessHeap();
          LODWORD(v12) = HeapFree(v32, 0, v31);
          v47 = 0LL;
        }
        else if ( v31 )
        {
          LODWORD(v12) = UHHeapFree(&v47);
        }
      }
    }
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v13 = *(HDESK *)(a1 + 136);
        v52 = v13;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_5;
        }
        v27 = 45LL;
      }
      else
      {
        if ( a2 != 2 )
          goto LABEL_60;
        v13 = *(HDESK *)(a1 + 112);
        if ( !v13 )
          v13 = *(HDESK *)(a1 + 120);
        v52 = v13;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
LABEL_5:
          v15 = 0;
          v50 = 0;
          ThreadInformation = 1;
          v16 = NtSetInformationThread(
                  (HANDLE)0xFFFFFFFFFFFFFFFELL,
                  ThreadStrongerBadHandleChecks,
                  &ThreadInformation,
                  4u);
          while ( !(a4 ? SwitchDesktopWithFade(v13, a4, a5) : SwitchDesktop(v13)) )
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                11LL,
                &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
                LastError);
            }
            if ( v15 < 0xA )
              v50 = ++v15;
            Sleep(100 * v15);
          }
          if ( !v16 )
          {
            ThreadInformation = 0;
            v20 = NtSetInformationThread(
                    (HANDLE)0xFFFFFFFFFFFFFFFELL,
                    ThreadStrongerBadHandleChecks,
                    &ThreadInformation,
                    4u);
            if ( v20 )
              MicrosoftTelemetryAssertTriggeredNoArgs(v19);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
                v20);
            }
          }
          v9 = 0;
          v40 = 0;
          WinlogonProvider::ResilientSwitchDesktopWithFade<enum _DESKTOPID &,unsigned long &>(&v54, &v40);
          v48 = 0LL;
          v21 = OpenInputDesktop(0, 0, 0x2000000u);
          if ( !v21 )
          {
            LODWORD(v12) = (_DWORD)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v36 = GetLastError();
              LODWORD(v12) = WPP_SF_d(
                               *((_QWORD *)WPP_GLOBAL_Control + 2),
                               0x27u,
                               (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
                               v36);
            }
LABEL_30:
            v10 = 1;
            v53 = 1;
            *(_DWORD *)(a1 + 144) = a2;
            if ( a2 == 2 )
            {
              LODWORD(v12) = UnlockWindowStation(*(_QWORD *)(a1 + 96));
              v26 = *(HDESK *)(a1 + 112);
              if ( v26 )
              {
                LODWORD(v12) = CloseDesktop(v26);
                *(_QWORD *)(a1 + 112) = 0LL;
                v11 = 0;
LABEL_33:
                v6 = v55;
                goto LABEL_85;
              }
            }
LABEL_60:
            v11 = v39;
            goto LABEL_33;
          }
          nLengthNeeded = 0;
          lpnLengthNeeded = 0;
          v45 = 0;
          v48 = 0LL;
          GetUserObjectInformationW(v21, 2, 0LL, 0, &nLengthNeeded);
          if ( nLengthNeeded )
          {
            v22 = nLengthNeeded;
            v23 = GetProcessHeap();
            v24 = (char *)HeapAlloc(v23, 8u, v22);
            v48 = v24;
            if ( v24 && GetUserObjectInformationW(v21, 2, v24, nLengthNeeded, &lpnLengthNeeded) )
            {
              v45 = 1;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x25u,
                  (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
                  v24);
              }
              v25 = GetProcessHeap();
              HeapFree(v25, 0, v24);
              v48 = 0LL;
LABEL_29:
              LODWORD(v12) = CloseDesktop(v21);
              goto LABEL_30;
            }
            if ( v24 )
              UHHeapFree(&v48);
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v33 = GetLastError();
            WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v34, v35, v21, v33);
          }
          goto LABEL_29;
        }
        v27 = 44LL;
      }
    }
    else
    {
      v13 = *(HDESK *)(a1 + 128);
      v52 = v13;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_5;
      }
      v27 = 43LL;
    }
    WPP_SF_q(*((_QWORD *)v14 + 2), v27, &WPP_f736d656469236756c15358f2086e881_Traceguids, v13);
    goto LABEL_5;
  }
  v9 = 0;
  v40 = 0;
LABEL_85:
  if ( v9 )
  {
    if ( v11 )
    {
      v37 = *(HDESK *)(a1 + 112);
      if ( v37 )
      {
        CloseDesktop(v37);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v46[0] = v9;
    v46[1] = a2;
    LODWORD(v12) = CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v46, 0);
  }
  if ( v6 )
    *v6 = v10;
  return (int)v12;
}
