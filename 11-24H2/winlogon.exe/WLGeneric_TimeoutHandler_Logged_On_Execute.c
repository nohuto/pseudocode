/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dddS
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
  __int64 v9; // r8
  _OWORD *v10; // rax
  int *v11; // rcx
  __int64 v12; // rdx
  int v13; // r12d
  void *v14; // rax
  int v15; // edi
  __int64 v16; // r8
  int v17; // edi
  int v18; // eax
  struct _WINLOGON_JOB *v19; // rdi
  struct _StateMachineCallContext *v20; // r12
  int v21; // eax
  __int64 v22; // r8
  int v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // rcx
  int v26; // eax
  CSession *v27; // rdi
  HDESK v28; // rcx
  struct _StateMachineSignalData *v29; // rdx
  unsigned int v30; // ecx
  int v32; // [rsp+40h] [rbp-2E8h]
  DWORD TickCount; // [rsp+48h] [rbp-2E0h] BYREF
  int v34; // [rsp+4Ch] [rbp-2DCh]
  DWORD v35; // [rsp+50h] [rbp-2D8h]
  struct _WINLOGON_JOB *v36; // [rsp+58h] [rbp-2D0h] BYREF
  int v37; // [rsp+60h] [rbp-2C8h]
  struct _StateMachineCallContext *v38; // [rsp+68h] [rbp-2C0h]
  __int64 v39; // [rsp+70h] [rbp-2B8h] BYREF
  void *v40[2]; // [rsp+78h] [rbp-2B0h] BYREF
  _DWORD v41[2]; // [rsp+88h] [rbp-2A0h] BYREF
  char *v42; // [rsp+90h] [rbp-298h]
  __int64 v43; // [rsp+98h] [rbp-290h]
  int v44; // [rsp+A0h] [rbp-288h]
  __int128 v45; // [rsp+A8h] [rbp-280h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-270h]
  int v47; // [rsp+C0h] [rbp-268h] BYREF
  int v48; // [rsp+C4h] [rbp-264h]
  int v49; // [rsp+C8h] [rbp-260h]
  char v50[548]; // [rsp+CCh] [rbp-25Ch] BYREF

  v38 = a1;
  v2 = 0;
  v36 = 0LL;
  v3 = 12;
  v45 = 0LL;
  v46 = 0LL;
  memset_0(&v47, 0, 0x224uLL);
  TickCount = 0;
  v35 = 0;
  v34 = 0;
  v4 = 0;
  v32 = 0;
  v5 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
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
    v11 = &v47;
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
      WPP_SF_dddS(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Fu, v9, v47, v49, v48, v50);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
    }
    v8 = 13;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v7 + 16));
  DWORD2(v45) = 2;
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
  switch ( v47 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
      }
      v3 = 0;
      v13 = 0;
      goto LABEL_97;
    case 1:
      v3 = 0;
      break;
    case 2:
      v3 = 12;
      if ( !v48 )
      {
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_25;
        }
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
        v13 = 0;
        goto LABEL_97;
      }
      break;
    case 3:
      v13 = 1;
      v32 = 1;
      v37 = 1;
      if ( !v48 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
        }
        goto LABEL_97;
      }
      goto LABEL_47;
    default:
      v3 = 12;
      if ( v47 != 4 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x21u,
            (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
            v47);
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
  if ( v47 != 1 && (v47 == 2 || v47 == 3) )
  {
    v39 = 0x100000001LL;
    v40[1] = (void *)1;
    v14 = WLAlloc(0x20uLL);
    v40[0] = v14;
    if ( !v14 )
    {
      goto LABEL_97;
    }
    StringCchCopyW((char *)v14, 16LL, (char *)L"scrnsave.scr /s");
    v15 = RunScreenSaver(v5, (struct SCREEN_SAVER_DATA *)&v39, (_LUID **)&v36);
    UHHeapFree(v40);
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
    WlStateMachine_Execute_SetContext(v38, v36);
    RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( (unsigned int)WaitForJob(v36, 1000 * v48, v16) )
    {
      v13 = 0;
      v37 = 0;
      v3 = 0;
    }
    else
    {
      v13 = v32;
    }
    RecordBlackboxInfo(L"WaitForScreenSaverDismisss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    v17 = v34;
    goto LABEL_85;
  }
  v41[1] = 1;
  v41[0] = v47 == 4;
  v43 = 1LL;
  v42 = v50;
  v18 = RunScreenSaver(v5, (struct SCREEN_SAVER_DATA *)v41, (_LUID **)&v36);
  if ( !v18 )
  {
    TickCount = GetTickCount();
    v19 = v36;
    v20 = v38;
    WlStateMachine_Execute_SetContext(v38, v36);
    v21 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v5, 0x12C2u);
    if ( v21
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
        v21);
    }
    NotifyScreenSaverStarted(v5, 1);
    RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( (unsigned int)WaitForJob(v19, 0xFFFFFFFF, v22) )
    {
      v35 = GetTickCount();
      v17 = 1;
    }
    else
    {
      v17 = 0;
    }
    RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
    }
    if ( !*((_QWORD *)v20 + 2) )
    {
      v4 = 1;
    }
    v44 = v4;
    v23 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v5, 0x12C3u);
    if ( v23
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
        v23);
    }
    NotifyScreenSaverStopped(v5, 1);
    v13 = v32;
LABEL_85:
    if ( v17 && v3 )
    {
      v24 = v35 - TickCount - 1;
      if ( v35 > TickCount )
      {
        v24 = v35 - TickCount;
      }
      if ( v24 >= 1000 * v48 )
      {
        DWORD2(v45) = 3;
      }
      else
      {
        v3 = 0;
      }
    }
    goto LABEL_97;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v18);
  }
LABEL_97:
  v25 = (__int64)v5[2];
  if ( v3 )
  {
    TickCount = 0;
    CSession::SwitchDesktop(v25, 0, (int *)&TickCount, 0, 0);
    if ( TickCount )
    {
      v26 = WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)v5, 1);
      if ( v26 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Cu,
            (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
            v26);
        }
      }
    }
  }
  else
  {
    CSession::SwitchDesktop(v25, 2, 0LL, 0, 0);
  }
  v27 = v5[2];
  v28 = (HDESK)*((_QWORD *)v27 + 17);
  if ( v28 && CloseDesktop(v28) )
  {
    *((_QWORD *)v27 + 17) = 0LL;
  }
  if ( !v4 )
  {
    if ( v13 )
    {
      AsyncLogoff((PVOID)0x14);
    }
    if ( v3 == 12 )
    {
      v29 = (struct _StateMachineSignalData *)&v45;
      v30 = 12;
    }
    else
    {
      v29 = 0LL;
      v30 = v3;
    }
    return (unsigned int)WlStateMachineSetSignal(v30, v29);
  }
  return v2;
}
