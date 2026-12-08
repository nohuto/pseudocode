/*
 * XREFs of ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxHandleDestroyGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?_CopyWindowCheckpoint@@YA_NPEAUtagWND@@0@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     AdjustPwndPtiPqForDelegation
 *     DwmAsyncNotifyAnimationChange
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     INPUTDEST_FROM_PWND
 *     IsWindowBeingDestroyed
 *     PostInputMessage
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     xxxRedrawWindow
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

void __fastcall xxxHideGhostWindow(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v2; // rdi
  BOOL v3; // r12d
  int v6; // r14d
  char v7; // cl
  __int128 *v8; // rax
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  struct tagWND *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  void *v22; // rax
  __int64 v23; // rcx
  int v24; // r13d
  struct tagQ **v25; // rbx
  __int64 v26; // rax
  int v27; // r8d
  unsigned int v28; // edx
  CHECKPOINT *v29; // rax
  __int64 v30; // rdx
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // r13d
  __int64 v36; // rbx
  __int64 v37; // rcx
  bool v38; // zf
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // r14
  __int128 *v42; // rax
  __int64 v43; // rax
  struct tagQ *v44; // r14
  unsigned __int16 v45; // bx
  int v46; // eax
  void *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // [rsp+48h] [rbp-B8h]
  char v50; // [rsp+80h] [rbp-80h]
  int v51; // [rsp+84h] [rbp-7Ch] BYREF
  int v52; // [rsp+88h] [rbp-78h] BYREF
  int v53; // [rsp+8Ch] [rbp-74h]
  __int64 v54; // [rsp+90h] [rbp-70h] BYREF
  struct tagWND *v55; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h] BYREF
  struct tagQ *v57; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v60[4]; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v61[28]; // [rsp+E8h] [rbp-18h] BYREF
  struct tagRECT v62; // [rsp+158h] [rbp+58h] BYREF
  __int128 v63; // [rsp+170h] [rbp+70h] BYREF
  __int128 v64; // [rsp+180h] [rbp+80h]
  __int128 v65; // [rsp+190h] [rbp+90h]
  __int128 v66; // [rsp+1A0h] [rbp+A0h]
  __int128 v67; // [rsp+1B0h] [rbp+B0h]
  __int128 v68; // [rsp+1C0h] [rbp+C0h]
  __int128 v69; // [rsp+1D0h] [rbp+D0h]
  _BYTE v70[24]; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = 0LL;
  v56 = (__int64)a2;
  v52 = 0;
  v3 = 0;
  v53 = 0;
  v62 = 0LL;
  v54 = 0LL;
  v55 = a2;
  v6 = 49185;
  v51 = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent((__int64)a1, (__int64)a2) + 134, 0, 0) & 1;
  v7 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v7 & 0x20) != 0 )
  {
    v52 = 1;
  }
  else
  {
    v3 = (v7 & 1) != 0;
  }
  v8 = (__int128 *)INPUTDEST_FROM_PWND(v61, (__int64)a1);
  v63 = *v8;
  v64 = v8[1];
  v65 = v8[2];
  v66 = v8[3];
  v67 = v8[4];
  v68 = v8[5];
  v69 = v8[6];
  v9 = IsCapturedBySystem(&v63);
  v11 = *((_QWORD *)a2 + 2);
  v12 = *((_QWORD *)a1 + 2);
  v50 = v9;
  if ( v11 && v12 )
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v10) + 20064);
    v14 = *(_QWORD *)(v12 + 472);
    if ( v14 == v13 && *(struct tagWND **)(v14 + 144) == a1
      || *(_QWORD *)(W32GetUserSessionState(v13) + 20064)
      && (v16 = *(_QWORD *)(W32GetUserSessionState(v15) + 20064), *(_QWORD *)(v16 + 144))
      && *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16) + 20064) + 144LL) + 120LL) == a1 )
    {
      tagTHREADINFO::SetForegroundActivate(v11, 8LL);
    }
    else
    {
      v6 = 49201;
    }
  }
  v17 = *((_QWORD *)a1 + 5);
  v18 = v55;
  v62 = *(struct tagRECT *)(v17 + 88);
  if ( (*(_DWORD *)(*((_QWORD *)v55 + 5) + 288LL) & 0xF) != 2 )
  {
    v57 = (struct tagQ *)ValidateHmonitor(*(_QWORD *)(v17 + 256));
    PhysicalToLogicalDPIRect(
      (__int64)&v62,
      (__int64)&v62,
      *(unsigned int *)(*((_QWORD *)v55 + 5) + 288LL),
      (__int64)&v57);
  }
  if ( (unsigned int)IsWindowDesktopComposed((__int64)v55) )
  {
    v53 = IsWindowDesktopComposed((__int64)v55);
    if ( v53 )
    {
      v21 = *(_QWORD *)a1;
      v22 = (void *)ReferenceDwmApiPort(v20, v19);
      DwmAsyncNotifyAnimationChange(v22, 0, v21);
    }
  }
  v24 = 3;
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
  {
    v25 = (struct tagQ **)*((_QWORD *)a1 + 2);
    if ( v25 )
    {
      W32GetUserSessionState(v23);
      xxxWindowEvent(0x8003u, a1, 0, 0, 3);
      PostEventMessageEx((struct tagTHREADINFO *)v25, v25[59], 8u, 0LL, 0, *(_QWORD *)a1, 0LL, 0LL);
    }
  }
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v55) && IsTopLevelWindow((__int64)v55) )
  {
    v26 = *((_QWORD *)v55 + 5);
    v27 = (v51 << 17) + 17;
    if ( v52 )
    {
      if ( (*(_BYTE *)(v26 + 31) & 0x20) == 0 )
      {
        v27 = (v51 << 17) + 1;
        v28 = 7;
LABEL_26:
        xxxMinMaximize((__int64)v55, v28, v27);
      }
    }
    else
    {
      if ( !v3 )
      {
        if ( (*(_BYTE *)(v26 + 31) & 0x21) == 0 )
        {
LABEL_36:
          v30 = *((_QWORD *)v55 + 5);
          v31 = v6 | 0x40;
          if ( (*(_BYTE *)(v30 + 25) & 8) == 0 )
          {
            v31 = v6;
          }
          v6 = v31;
          if ( v62.left == *(_DWORD *)(v30 + 88) && v62.top == *(_DWORD *)(v30 + 92) )
          {
            v6 = v31 | 2;
          }
          goto LABEL_41;
        }
        v29 = CHECKPOINT::Restore(v55, &v62);
        if ( v29 )
        {
          CHECKPOINT::SetNormalRect(v29, v55, &v62, 0);
        }
        xxxMinMaximize((__int64)v55, 9u, (v51 << 17) + 1);
LABEL_35:
        v6 |= 2u;
        goto LABEL_36;
      }
      if ( (*(_BYTE *)(v26 + 31) & 1) == 0 )
      {
        v28 = 3;
        goto LABEL_26;
      }
    }
    _CopyWindowCheckpoint(a1, v55);
    goto LABEL_35;
  }
LABEL_41:
  if ( v51 || !(unsigned int)IsWindowBeingDestroyed((__int64)v55) && IsTopLevelWindow((__int64)v55) && (v6 & 0x40) != 0 )
  {
    SetVisible((__int64)a1, 0);
  }
  else
  {
    xxxShowWindowEx(a1, 0LL, 0);
  }
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v55) )
  {
    if ( !IsTopLevelWindow((__int64)v55) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v55 + 5) + 25LL) & 8) != 0 )
      {
        SetVisible((__int64)v55, 0x11u);
        if ( !*(_DWORD *)(W32GetUserSessionState(v48) + 58088) )
        {
          v24 = 1;
        }
        xxxWindowEvent(0x8002u, v55, 0, 0, v24);
        xxxRedrawWindow(v55, 0LL, 0LL, 1157);
      }
      goto LABEL_76;
    }
    v34 = *((_QWORD *)a1 + 5);
    v35 = 0;
    BugCheckParameter3[0] = -1LL;
    BugCheckParameter3[1] = 0LL;
    if ( (*(_BYTE *)(v34 + 20) & 0x20) != 0 )
    {
      SetOrClrWF(0, a1, 0x420u, 1);
      SetOrClrWF(1, v55, 0x420u, 1);
      v36 = 1LL;
LABEL_58:
      if ( (v6 & 0x40) != 0 )
      {
        SetVisible((__int64)v55, 1u);
        v38 = *(_DWORD *)(W32GetUserSessionState(v37) + 58088) == 0;
        v39 = 3;
        if ( v38 )
        {
          v39 = 1;
        }
        xxxWindowEvent(0x8002u, v55, 0, 0, v39);
      }
      xxxSetWindowPos(v55, v36, v62.left, v62.top, 0, 0, v6);
      if ( v35 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v40);
      }
      if ( (v6 & 0x40) != 0 )
      {
        xxxRedrawWindow(v55, 0LL, 0LL, 1157);
      }
      if ( (v6 & 0x10) == 0 && !v51 )
      {
        xxxActivateWindowWithOptions(v55, 0LL, 0, 1, 0);
      }
      if ( v50 )
      {
        v41 = *(_QWORD *)(v56 + 16);
        v56 = v41;
        if ( v41 )
        {
          v42 = (__int128 *)INPUTDEST_FROM_PWND(v61, (__int64)v55);
          v63 = *v42;
          v64 = v42[1];
          v65 = v42[2];
          v66 = v42[3];
          v67 = v42[4];
          v68 = v42[5];
          v69 = v42[6];
          ForceCapture(0LL, (__int64)&v63);
          SetSystemInputSource((__int64)&v54);
          v43 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)v18 + 5) + 288LL));
          v44 = *(struct tagQ **)(v41 + 472);
          v45 = v43;
          v58 = v43;
          v57 = v44;
          if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((__int64)v70);
            v60[3] = -1LL;
            v60[1] = &v54;
            v60[0] = v18;
            v60[2] = 0LL;
            PostInputMessageWithSourceIdentity(
              v44,
              0x201u,
              0LL,
              v45 | (WORD2(v58) << 16),
              0,
              0LL,
              0LL,
              0,
              (__int64)v70,
              v49,
              (struct PostInputOptions *)v60);
          }
          else
          {
            v51 = 0;
            v52 = 0;
            v46 = AdjustPwndPtiPqForDelegation((__int64 *)&v57, (__int64 *)&v55, &v56, 0x201u, &v54, &v51, &v52);
            v18 = v55;
            if ( v46 )
            {
              PostInputMessage(
                v57,
                v55,
                0x201u,
                0LL,
                v45 | (WORD2(v58) << 16),
                0,
                0LL,
                0LL,
                0,
                (ULONG *)&v54,
                0LL,
                0LL,
                v51,
                v52,
                v56,
                -1LL);
            }
          }
        }
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v40);
LABEL_76:
      if ( v53 )
      {
        if ( v18 )
        {
          v2 = *(_QWORD *)v18;
        }
        v47 = (void *)ReferenceDwmApiPort(v33, v32);
        DwmAsyncNotifyAnimationChange(v47, 1, v2);
      }
      xxxNotifyShellOfWindowSwap(a1, v18);
      return;
    }
    v36 = *((_QWORD *)a1 + 12);
    if ( v36 )
    {
      if ( (struct tagWND *)v36 == v55 )
      {
        v6 |= 4u;
      }
      else if ( (*(_BYTE *)(*(_QWORD *)(v36 + 40) + 24LL) & 8) == 0
             || (*(_BYTE *)(*((_QWORD *)v55 + 5) + 24LL) & 8) != 0 )
      {
        Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, *((_QWORD *)a1 + 12));
        v35 = 1;
        goto LABEL_58;
      }
    }
    v36 = 0LL;
    goto LABEL_58;
  }
  PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)a1);
  PostIAMShellHookMessage(18LL, *(_QWORD *)a1);
  if ( (*(_BYTE *)(*((_QWORD *)v55 + 5) + 25LL) & 8) != 0 )
  {
    PostIAMShellHookMessage(18LL, *(_QWORD *)v55);
  }
}
