/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 * Callers:
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?WinLogonBootShell@@YAKH@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     ??$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AEAK@Z
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_q
 *     WPP_SF_qL
 *     WPP_SF_qS
 *     WPP_SF_S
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
  NTSTATUS v19; // edi
  HDESK v20; // r14
  DWORD v21; // edi
  HANDLE v22; // rax
  void *v23; // rdi
  HANDLE v24; // rax
  HDESK v25; // rcx
  unsigned __int16 v26; // dx
  HDESK v27; // r12
  DWORD v28; // edi
  HANDLE ProcessHeap; // rax
  void *v30; // rdi
  HANDLE v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  DWORD v34; // eax
  HDESK v35; // rcx
  LPDWORD lpnLengthNeeded; // [rsp+48h] [rbp-A8h]
  LPDWORD lpnLengthNeededa; // [rsp+48h] [rbp-A8h]
  int v39; // [rsp+58h] [rbp-98h]
  int v40; // [rsp+5Ch] [rbp-94h] BYREF
  DWORD nLength; // [rsp+60h] [rbp-90h] BYREF
  int ThreadInformation; // [rsp+64h] [rbp-8Ch] BYREF
  DWORD nLengthNeeded; // [rsp+68h] [rbp-88h] BYREF
  int v44; // [rsp+6Ch] [rbp-84h]
  int v45; // [rsp+70h] [rbp-80h]
  _DWORD v46[2]; // [rsp+78h] [rbp-78h] BYREF
  void *v47; // [rsp+80h] [rbp-70h] BYREF
  void *v48; // [rsp+88h] [rbp-68h] BYREF
  DWORD v49; // [rsp+90h] [rbp-60h] BYREF
  unsigned int v50; // [rsp+94h] [rbp-5Ch]
  DWORD v51; // [rsp+98h] [rbp-58h] BYREF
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
      v27 = OpenInputDesktop(0, 0, 0x2000000u);
      *(_QWORD *)(a1 + 112) = v27;
      v39 = 1;
      nLength = 0;
      v49 = 0;
      v44 = 0;
      v47 = 0LL;
      GetUserObjectInformationW(v27, 2, 0LL, 0, &nLength);
      LODWORD(v12) = nLength;
      if ( nLength )
      {
        v28 = nLength;
        ProcessHeap = GetProcessHeap();
        v12 = HeapAlloc(ProcessHeap, 8u, v28);
        v30 = v12;
        v47 = v12;
        if ( v12 && (LODWORD(v12) = GetUserObjectInformationW(v27, 2, v12, nLength, &v49), (_DWORD)v12) )
        {
          v44 = 1;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_qS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x29u,
              (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
              *(_QWORD *)(a1 + 112),
              v30);
          }
          if ( !(unsigned int)_o__wcsicmp((__int64)v30, (__int64)L"Disconnected")
            || !(unsigned int)_o__wcsicmp((__int64)v30, (__int64)L"Winlogon")
            || !(unsigned int)_o__wcsicmp((__int64)v30, (__int64)L"Screen-saver") )
          {
            CloseDesktop(*(HDESK *)(a1 + 112));
            v39 = 0;
            *(_QWORD *)(a1 + 112) = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x2Au,
                (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
            }
          }
          v31 = GetProcessHeap();
          LODWORD(v12) = HeapFree(v31, 0, v30);
          v47 = 0LL;
        }
        else if ( v30 )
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
        v26 = 45;
      }
      else
      {
        if ( a2 != 2 )
        {
          goto LABEL_60;
        }
        v13 = *(HDESK *)(a1 + 112);
        if ( !v13 )
        {
          v13 = *(HDESK *)(a1 + 120);
        }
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
          while ( !(a4 ? SwitchDesktopWithFade((__int64)v13, a4, a5) : SwitchDesktop(v13)) )
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LODWORD(lpnLengthNeeded) = a4;
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xBu,
                (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
                LastError,
                lpnLengthNeeded);
            }
            if ( v15 < 0xA )
            {
              v50 = ++v15;
            }
            Sleep(100 * v15);
          }
          if ( !v16 )
          {
            ThreadInformation = 0;
            v19 = NtSetInformationThread(
                    (HANDLE)0xFFFFFFFFFFFFFFFELL,
                    ThreadStrongerBadHandleChecks,
                    &ThreadInformation,
                    4u);
            if ( v19 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgs();
            }
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
                v19);
            }
          }
          v9 = 0;
          v40 = 0;
          WinlogonProvider::ResilientSwitchDesktopWithFade<enum _DESKTOPID &,unsigned long &>(&v54, &v40);
          v48 = 0LL;
          v20 = OpenInputDesktop(0, 0, 0x2000000u);
          if ( !v20 )
          {
            LODWORD(v12) = (_DWORD)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v34 = GetLastError();
              LODWORD(v12) = WPP_SF_d(
                               *((_QWORD *)WPP_GLOBAL_Control + 2),
                               0x27u,
                               (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
                               v34);
            }
LABEL_30:
            v10 = 1;
            v53 = 1;
            *(_DWORD *)(a1 + 144) = a2;
            if ( a2 == 2 )
            {
              LODWORD(v12) = UnlockWindowStation(*(_QWORD *)(a1 + 96));
              v25 = *(HDESK *)(a1 + 112);
              if ( v25 )
              {
                LODWORD(v12) = CloseDesktop(v25);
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
          v51 = 0;
          v45 = 0;
          v48 = 0LL;
          GetUserObjectInformationW(v20, 2, 0LL, 0, &nLengthNeeded);
          if ( nLengthNeeded )
          {
            v21 = nLengthNeeded;
            v22 = GetProcessHeap();
            v23 = HeapAlloc(v22, 8u, v21);
            v48 = v23;
            if ( v23 && GetUserObjectInformationW(v20, 2, v23, nLengthNeeded, &v51) )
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
                  (const char *)v23);
              }
              v24 = GetProcessHeap();
              HeapFree(v24, 0, v23);
              v48 = 0LL;
LABEL_29:
              LODWORD(v12) = CloseDesktop(v20);
              goto LABEL_30;
            }
            if ( v23 )
            {
              UHHeapFree(&v48);
            }
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            LODWORD(lpnLengthNeededa) = GetLastError();
            WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v32, v33, v20, lpnLengthNeededa);
          }
          goto LABEL_29;
        }
        v26 = 44;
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
      v26 = 43;
    }
    WPP_SF_q(*((_QWORD *)v14 + 2), v26, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v13);
    goto LABEL_5;
  }
  v9 = 0;
  v40 = 0;
LABEL_85:
  if ( v9 )
  {
    if ( v11 )
    {
      v35 = *(HDESK *)(a1 + 112);
      if ( v35 )
      {
        CloseDesktop(v35);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v46[0] = v9;
    v46[1] = a2;
    LODWORD(v12) = CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v46, 0);
  }
  if ( v6 )
  {
    *v6 = v10;
  }
  return (int)v12;
}
