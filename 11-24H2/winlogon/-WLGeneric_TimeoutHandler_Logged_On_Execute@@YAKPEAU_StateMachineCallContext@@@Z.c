/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002ACDC (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002CA60 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140030C20 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003854C (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F574 (-AsyncLogoff@@YAKK@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140041574 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140056DCC (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x140056DE8 (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140064FE8 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140075A90 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14008EF98 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     WPP_SF_dddS @ 0x1400918B8 (WPP_SF_dddS.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  int v3; // r14d
  int v4; // r13d
  CSession **v5; // rsi
  CSession *v6; // rcx
  CSession *v7; // rdi
  int v8; // r12d
  int v9; // r8d
  _OWORD *v10; // rax
  int *v11; // rcx
  __int64 v12; // rdx
  int v13; // r12d
  char *v14; // rax
  int v15; // edi
  int v16; // edi
  int v17; // eax
  struct _WINLOGON_JOB *v18; // rdi
  struct _StateMachineCallContext *v19; // r12
  int v20; // eax
  int v21; // eax
  unsigned int v22; // ecx
  CSession *v23; // rcx
  int v24; // eax
  CSession *v25; // rdi
  HDESK v26; // rcx
  struct _StateMachineSignalData *v27; // rdx
  unsigned int v28; // ecx
  int v30; // [rsp+40h] [rbp-2E8h]
  DWORD TickCount; // [rsp+48h] [rbp-2E0h] BYREF
  int v32; // [rsp+4Ch] [rbp-2DCh]
  DWORD v33; // [rsp+50h] [rbp-2D8h]
  struct _WINLOGON_JOB *v34; // [rsp+58h] [rbp-2D0h] BYREF
  int v35; // [rsp+60h] [rbp-2C8h]
  struct _StateMachineCallContext *v36; // [rsp+68h] [rbp-2C0h]
  __int64 v37; // [rsp+70h] [rbp-2B8h] BYREF
  _QWORD v38[2]; // [rsp+78h] [rbp-2B0h] BYREF
  _DWORD v39[2]; // [rsp+88h] [rbp-2A0h] BYREF
  _BYTE *v40; // [rsp+90h] [rbp-298h]
  __int64 v41; // [rsp+98h] [rbp-290h]
  int v42; // [rsp+A0h] [rbp-288h]
  __int128 v43; // [rsp+A8h] [rbp-280h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-270h]
  int v45; // [rsp+C0h] [rbp-268h] BYREF
  int v46; // [rsp+C4h] [rbp-264h]
  int v47; // [rsp+C8h] [rbp-260h]
  _BYTE v48[548]; // [rsp+CCh] [rbp-25Ch] BYREF

  v36 = a1;
  v2 = 0;
  v34 = 0LL;
  v3 = 12;
  v43 = 0LL;
  v44 = 0LL;
  memset_0(&v45, 0, 0x224uLL);
  TickCount = 0;
  v33 = 0;
  v32 = 0;
  v4 = 0;
  v30 = 0;
  v5 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
  }
  v6 = v5[2];
  if ( !*((_BYTE *)v6 + 425) )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(v6, 1);
    CSession::SetInputDesktopForLockScreenCaptured(v5[2], 0);
    CSession::CaptureInputDesktopForLockScreen(v5[2]);
  }
  v7 = v5[2];
  v8 = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)v7 + 16));
  v10 = (_OWORD *)*((_QWORD *)v7 + 47);
  if ( v10 )
  {
    v11 = &v45;
    v12 = 4LL;
    do
    {
      *(_OWORD *)v11 = *v10;
      *((_OWORD *)v11 + 1) = v10[1];
      *((_OWORD *)v11 + 2) = v10[2];
      *((_OWORD *)v11 + 3) = v10[3];
      *((_OWORD *)v11 + 4) = v10[4];
      *((_OWORD *)v11 + 5) = v10[5];
      *((_OWORD *)v11 + 6) = v10[6];
      v11 += 32;
      *((_OWORD *)v11 - 1) = v10[7];
      v10 += 8;
      --v12;
    }
    while ( v12 );
    *(_OWORD *)v11 = *v10;
    *((_OWORD *)v11 + 1) = v10[1];
    v11[8] = *((_DWORD *)v10 + 8);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddS(*((_QWORD *)WPP_GLOBAL_Control + 2), 95, v9, v45, v47, v46, (__int64)v48);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_f736d656469236756c15358f2086e881_Traceguids);
    }
    v8 = 13;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v7 + 16));
  DWORD2(v43) = 2;
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
        v8);
    }
    v3 = 12;
    goto LABEL_25;
  }
  switch ( v45 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
      }
      v3 = 0;
      v13 = 0;
      goto LABEL_97;
    case 1:
      v3 = 0;
      break;
    case 2:
      v3 = 12;
      if ( !v46 )
      {
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_25;
        }
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
        v13 = 0;
        goto LABEL_97;
      }
      break;
    case 3:
      v13 = 1;
      v30 = 1;
      v35 = 1;
      if ( !v46 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
        }
        goto LABEL_97;
      }
      goto LABEL_47;
    default:
      v3 = 12;
      if ( v45 != 4 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x21u,
            (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
            v45);
          v13 = 0;
          goto LABEL_97;
        }
LABEL_25:
        v13 = 0;
        goto LABEL_97;
      }
      break;
  }
  v13 = 0;
LABEL_47:
  if ( v45 != 1 && (v45 == 2 || v45 == 3) )
  {
    v37 = 0x100000001LL;
    v38[1] = 1LL;
    v14 = (char *)WLAlloc(0x20uLL);
    v38[0] = v14;
    if ( !v14 )
      goto LABEL_97;
    StringCchCopyW(v14, 16LL, (char *)L"scrnsave.scr /s");
    v15 = RunScreenSaver(v5, (struct SCREEN_SAVER_DATA *)&v37, &v34);
    UHHeapFree(v38);
    if ( v15 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
          v15);
      }
      goto LABEL_97;
    }
    WlStateMachine_Execute_SetContext(v36, v34);
    RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( WaitForJob(v34, 1000 * v46) )
    {
      v13 = 0;
      v35 = 0;
      v3 = 0;
    }
    else
    {
      v13 = v30;
    }
    RecordBlackboxInfo(L"WaitForScreenSaverDismisss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    v16 = v32;
    goto LABEL_85;
  }
  v39[1] = 1;
  v39[0] = v45 == 4;
  v41 = 1LL;
  v40 = v48;
  v17 = RunScreenSaver(v5, (struct SCREEN_SAVER_DATA *)v39, &v34);
  if ( !v17 )
  {
    TickCount = GetTickCount();
    v18 = v34;
    v19 = v36;
    WlStateMachine_Execute_SetContext(v36, v34);
    v20 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v5, 0x12C2u);
    if ( v20
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
        v20);
    }
    NotifyScreenSaverStarted((struct _WLSM_GLOBAL_CONTEXT *)v5, 1);
    RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( WaitForJob(v18, 0xFFFFFFFF) )
    {
      v33 = GetTickCount();
      v16 = 1;
    }
    else
    {
      v16 = 0;
    }
    RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
    }
    if ( !*((_QWORD *)v19 + 2) )
      v4 = 1;
    v42 = v4;
    v21 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v5, 0x12C3u);
    if ( v21
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
        v21);
    }
    NotifyScreenSaverStopped((struct _WLSM_GLOBAL_CONTEXT *)v5, 1);
    v13 = v30;
LABEL_85:
    if ( v16 && v3 )
    {
      v22 = v33 - TickCount - 1;
      if ( v33 > TickCount )
        v22 = v33 - TickCount;
      if ( v22 >= 1000 * v46 )
        DWORD2(v43) = 3;
      else
        v3 = 0;
    }
    goto LABEL_97;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v17);
  }
LABEL_97:
  v23 = v5[2];
  if ( v3 )
  {
    TickCount = 0;
    CSession::SwitchDesktop(v23, 0LL, &TickCount, 0LL, 0);
    if ( TickCount )
    {
      v24 = WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)v5, 1);
      if ( v24 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Cu,
            (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
            v24);
        }
      }
    }
  }
  else
  {
    CSession::SwitchDesktop(v23, 2LL, 0LL, 0LL, 0);
  }
  v25 = v5[2];
  v26 = (HDESK)*((_QWORD *)v25 + 17);
  if ( v26 && CloseDesktop(v26) )
    *((_QWORD *)v25 + 17) = 0LL;
  if ( !v4 )
  {
    if ( v13 )
      AsyncLogoff((PVOID)0x14);
    if ( v3 == 12 )
    {
      v27 = (struct _StateMachineSignalData *)&v43;
      v28 = 12;
    }
    else
    {
      v27 = 0LL;
      v28 = v3;
    }
    return WlStateMachineSetSignal(v28, v27);
  }
  return v2;
}
