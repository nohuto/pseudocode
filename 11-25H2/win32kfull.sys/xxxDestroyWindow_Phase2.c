/*
 * XREFs of ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     DWP_SetHotKey
 *     IsImmersiveBand
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxDW_SendDestroyMessages
 *     xxxEnableWindow
 *     xxxWindowEvent
 *     zzzInputFocusLostWindowEvent
 *     zzzInternalDestroyCaret
 */

void __fastcall xxxDestroyWindow_Phase2(struct tagWND *a1, struct tagTHREADINFO *a2, int a3)
{
  int v3; // esi
  char v6; // r15
  unsigned int v7; // r13d
  __int64 v8; // rax
  unsigned __int8 v9; // r14
  struct tagWND *v10; // rcx
  struct tagWND *v11; // rsi
  char v12; // r12
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  struct tagWND *i; // rcx
  char v16; // bl
  struct tagWND *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  ULONG_PTR v27[2]; // [rsp+60h] [rbp-38h] BYREF

  v3 = a3;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
  {
    DWP_SetHotKey(a1, 0LL);
  }
  v6 = 0;
  if ( !v3 )
  {
    BugCheckParameter3[0] = -1LL;
    v7 = 58;
    v8 = *((_QWORD *)a2 + 59);
    v9 = 0;
    BugCheckParameter3[1] = 0LL;
    v10 = *(struct tagWND **)(v8 + 144);
    if ( a1 == v10 )
    {
      if ( *(char *)(*((_QWORD *)a1 + 5) + 31LL) < 0 )
      {
        v11 = (struct tagWND *)*((_QWORD *)a1 + 15);
        if ( v11 )
        {
          v9 = 1;
LABEL_12:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v6 = 1;
          }
          v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v13 = *(_QWORD *)a1;
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v6,
              v12,
              *(void **)(UserSessionState + 56744),
              4u,
              2u,
              0xAu,
              &WPP_e62e543fdb2a34dd2af3948d2c400549_Traceguids,
              v13);
          }
          if ( v9 )
          {
            if ( (unsigned int)IsImmersiveBand((__int64)v11) && *(char *)(*((_QWORD *)v11 + 5) + 20LL) < 0 )
            {
              for ( i = (struct tagWND *)*((_QWORD *)v11 + 15); i; i = (struct tagWND *)*((_QWORD *)i + 15) )
              {
                if ( _bittest((const signed __int32 *)a1 + 95, 8u) && *(char *)(*((_QWORD *)i + 5) + 20LL) >= 0 )
                {
                  v11 = i;
                  break;
                }
              }
            }
            Win32HM_LockIntoThread<0>((__int64)a2, (__int64)v11, BugCheckParameter3);
            if ( _bittest((const signed __int32 *)a1 + 95, 8u) )
            {
              xxxEnableWindow(v11, 1);
            }
          }
          v16 = xxxActivateWindowWithOptions(v11, (unsigned int)v9 + 2, v7, 1LL, 0);
          if ( v9 )
          {
            Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, (__int64)a2);
          }
          if ( v16 )
          {
            if ( v9 )
            {
              goto LABEL_45;
            }
          }
          else if ( !v9 )
          {
            goto LABEL_37;
          }
          if ( a1 == *(struct tagWND **)(*((_QWORD *)a2 + 59) + 144LL) )
          {
LABEL_37:
            tagQ::SetActiveWindow(*((_QWORD *)a2 + 59), 0LL);
            v17 = (struct tagWND *)tagQ::UnlockFocusWnd(*((_QWORD *)a2 + 59));
            v20 = *(unsigned int **)(W32GetUserSessionState(v19, v18) + 21056);
            v21 = *v20;
            if ( (v21 & 4) != 0 && v17 )
            {
              Win32HM_LockIntoThread<0>((__int64)a2, (__int64)v17, v27);
              xxxFocusSetInputContext(v17, 0LL, 0);
              v17 = (struct tagWND *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v27, v22);
              Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v27, v23);
            }
            if ( *((_QWORD *)a2 + 59) == *(_QWORD *)(W32GetUserSessionState(v20, v21) + 20064) )
            {
              if ( v17 )
              {
                zzzInputFocusLostWindowEvent(v17, 9LL);
              }
              xxxWindowEvent(0x8005u, 0LL, -4, 0, 0);
              xxxWindowEvent(3u, 0LL, 0, 0, 1);
            }
            zzzInternalDestroyCaret();
          }
LABEL_45:
          v3 = a3;
LABEL_46:
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(
            BugCheckParameter3,
            (__int64)a2);
          goto LABEL_47;
        }
      }
    }
    else
    {
      if ( v10 || *(_QWORD *)(W32GetUserSessionState(0LL, a2) + 20064) != *((_QWORD *)a2 + 59) )
      {
        goto LABEL_46;
      }
      v7 = 59;
    }
    v11 = a1;
    if ( !a1 )
    {
      goto LABEL_45;
    }
    goto LABEL_12;
  }
LABEL_47:
  v24 = *((_QWORD *)a1 + 15);
  if ( v24 )
  {
    while ( *(_QWORD *)(v24 + 120) )
    {
      v24 = *(_QWORD *)(v24 + 120);
    }
    v25 = v24 + 200;
    if ( a1 == *(struct tagWND **)(v24 + 200) )
    {
      if ( (*(_BYTE *)(_HMPheFromObject(v24) + 25) & 1) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v25 - 160) + 176LL) = 0LL;
        HMAssignmentUnlock(v25);
      }
      else
      {
        *(_OWORD *)v27 = *(_OWORD *)LockPointer(BugCheckParameter3, v25, *((_QWORD *)a1 + 15));
        HMAssignmentLock((__int64)v27, 0LL);
      }
    }
  }
  if ( !v3 )
  {
    if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
    {
      xxxWindowEvent(0x8001u, a1, 0, 0, 0);
    }
    xxxDW_SendDestroyMessages(a1);
  }
}
