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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  struct tagWND *v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  void *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r13d
  struct tagQ **v30; // rbx
  __int64 v31; // rax
  int v32; // r8d
  unsigned int v33; // edx
  CHECKPOINT *v34; // rax
  __int64 v35; // rdx
  int v36; // ecx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // r13d
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  bool v44; // zf
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // r14
  __int128 *v48; // rax
  __int64 v49; // rax
  struct tagQ *v50; // r14
  unsigned __int16 v51; // bx
  int v52; // eax
  void *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // [rsp+48h] [rbp-B8h]
  char v57; // [rsp+80h] [rbp-80h]
  int v58; // [rsp+84h] [rbp-7Ch] BYREF
  int v59; // [rsp+88h] [rbp-78h] BYREF
  int v60; // [rsp+8Ch] [rbp-74h]
  __int64 v61; // [rsp+90h] [rbp-70h] BYREF
  struct tagWND *v62; // [rsp+98h] [rbp-68h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-60h] BYREF
  struct tagQ *v64; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v67[4]; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v68[28]; // [rsp+E8h] [rbp-18h] BYREF
  struct tagRECT v69; // [rsp+158h] [rbp+58h] BYREF
  __int128 v70; // [rsp+170h] [rbp+70h] BYREF
  __int128 v71; // [rsp+180h] [rbp+80h]
  __int128 v72; // [rsp+190h] [rbp+90h]
  __int128 v73; // [rsp+1A0h] [rbp+A0h]
  __int128 v74; // [rsp+1B0h] [rbp+B0h]
  __int128 v75; // [rsp+1C0h] [rbp+C0h]
  __int128 v76; // [rsp+1D0h] [rbp+D0h]
  _BYTE v77[24]; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = 0LL;
  v63 = (__int64)a2;
  v59 = 0;
  v3 = 0;
  v60 = 0;
  v69 = 0LL;
  v61 = 0LL;
  v62 = a2;
  v6 = 49185;
  v58 = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 1;
  v7 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v7 & 0x20) != 0 )
  {
    v59 = 1;
  }
  else
  {
    v3 = (v7 & 1) != 0;
  }
  v8 = (__int128 *)INPUTDEST_FROM_PWND(v68, (__int64)a1);
  v70 = *v8;
  v71 = v8[1];
  v72 = v8[2];
  v73 = v8[3];
  v74 = v8[4];
  v75 = v8[5];
  v76 = v8[6];
  v9 = IsCapturedBySystem(&v70);
  v12 = *((_QWORD *)a2 + 2);
  v13 = *((_QWORD *)a1 + 2);
  v57 = v9;
  if ( v12 && v13 )
  {
    v15 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20064);
    v16 = *(_QWORD *)(v13 + 472);
    if ( v16 == v15 && *(struct tagWND **)(v16 + 144) == a1
      || *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20064)
      && (v20 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20064), *(_QWORD *)(v20 + 144))
      && *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 20064) + 144LL) + 120LL) == a1 )
    {
      tagTHREADINFO::SetForegroundActivate(v12, 8LL);
    }
    else
    {
      v6 = 49201;
    }
  }
  v21 = *((_QWORD *)a1 + 5);
  v22 = v62;
  v69 = *(struct tagRECT *)(v21 + 88);
  if ( (*(_DWORD *)(*((_QWORD *)v62 + 5) + 288LL) & 0xF) != 2 )
  {
    v64 = (struct tagQ *)ValidateHmonitor(*(_QWORD *)(v21 + 256));
    PhysicalToLogicalDPIRect(
      (__int64)&v69,
      (__int64)&v69,
      *(unsigned int *)(*((_QWORD *)v62 + 5) + 288LL),
      (__int64)&v64);
  }
  if ( (unsigned int)IsWindowDesktopComposed((__int64)v62) )
  {
    v60 = IsWindowDesktopComposed((__int64)v62);
    if ( v60 )
    {
      v25 = *(_QWORD *)a1;
      v26 = (void *)ReferenceDwmApiPort(v24, v23);
      DwmAsyncNotifyAnimationChange(v26, 0, v25);
    }
  }
  v29 = 3;
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
  {
    v30 = (struct tagQ **)*((_QWORD *)a1 + 2);
    if ( v30 )
    {
      W32GetUserSessionState(v28, v27);
      xxxWindowEvent(0x8003u, a1, 0, 0, 3);
      PostEventMessageEx((struct tagTHREADINFO *)v30, v30[59], 8u, 0LL, 0, *(_QWORD *)a1, 0LL, 0LL);
    }
  }
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v62) && IsTopLevelWindow((__int64)v62) )
  {
    v31 = *((_QWORD *)v62 + 5);
    v32 = (v58 << 17) + 17;
    if ( v59 )
    {
      if ( (*(_BYTE *)(v31 + 31) & 0x20) == 0 )
      {
        v32 = (v58 << 17) + 1;
        v33 = 7;
LABEL_26:
        xxxMinMaximize((__int64)v62, v33, v32);
      }
    }
    else
    {
      if ( !v3 )
      {
        if ( (*(_BYTE *)(v31 + 31) & 0x21) == 0 )
        {
LABEL_36:
          v35 = *((_QWORD *)v62 + 5);
          v36 = v6 | 0x40;
          if ( (*(_BYTE *)(v35 + 25) & 8) == 0 )
          {
            v36 = v6;
          }
          v6 = v36;
          if ( v69.left == *(_DWORD *)(v35 + 88) && v69.top == *(_DWORD *)(v35 + 92) )
          {
            v6 = v36 | 2;
          }
          goto LABEL_41;
        }
        v34 = CHECKPOINT::Restore(v62, &v69);
        if ( v34 )
        {
          CHECKPOINT::SetNormalRect(v34, v62, &v69, 0);
        }
        xxxMinMaximize((__int64)v62, 9u, (v58 << 17) + 1);
LABEL_35:
        v6 |= 2u;
        goto LABEL_36;
      }
      if ( (*(_BYTE *)(v31 + 31) & 1) == 0 )
      {
        v33 = 3;
        goto LABEL_26;
      }
    }
    _CopyWindowCheckpoint(a1, v62);
    goto LABEL_35;
  }
LABEL_41:
  if ( v58 || !(unsigned int)IsWindowBeingDestroyed((__int64)v62) && IsTopLevelWindow((__int64)v62) && (v6 & 0x40) != 0 )
  {
    SetVisible((__int64)a1, 0);
  }
  else
  {
    xxxShowWindowEx(a1, 0, 0);
  }
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v62) )
  {
    if ( !IsTopLevelWindow((__int64)v62) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v62 + 5) + 25LL) & 8) != 0 )
      {
        SetVisible((__int64)v62, 0x11u);
        if ( !*(_DWORD *)(W32GetUserSessionState(v55, v54) + 58088) )
        {
          v29 = 1;
        }
        xxxWindowEvent(0x8002u, v62, 0, 0, v29);
        xxxRedrawWindow(v62, 0LL, 0LL, 1157);
      }
      goto LABEL_76;
    }
    v39 = *((_QWORD *)a1 + 5);
    v40 = 0;
    BugCheckParameter3[0] = -1LL;
    BugCheckParameter3[1] = 0LL;
    if ( (*(_BYTE *)(v39 + 20) & 0x20) != 0 )
    {
      SetOrClrWF(0, a1, 0x420u, 1);
      SetOrClrWF(1, v62, 0x420u, 1);
      v41 = 1LL;
LABEL_58:
      if ( (v6 & 0x40) != 0 )
      {
        SetVisible((__int64)v62, 1u);
        v44 = *(_DWORD *)(W32GetUserSessionState(v43, v42) + 58088) == 0;
        v45 = 3;
        if ( v44 )
        {
          v45 = 1;
        }
        xxxWindowEvent(0x8002u, v62, 0, 0, v45);
      }
      xxxSetWindowPos(v62, v41, v69.left, v69.top, 0, 0, v6);
      if ( v40 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v46);
      }
      if ( (v6 & 0x40) != 0 )
      {
        xxxRedrawWindow(v62, 0LL, 0LL, 1157);
      }
      if ( (v6 & 0x10) == 0 && !v58 )
      {
        xxxActivateWindowWithOptions(v62, 0, 0, 1, 0);
      }
      if ( v57 )
      {
        v47 = *(_QWORD *)(v63 + 16);
        v63 = v47;
        if ( v47 )
        {
          v48 = (__int128 *)INPUTDEST_FROM_PWND(v68, (__int64)v62);
          v70 = *v48;
          v71 = v48[1];
          v72 = v48[2];
          v73 = v48[3];
          v74 = v48[4];
          v75 = v48[5];
          v76 = v48[6];
          ForceCapture(0LL, (__int64)&v70);
          SetSystemInputSource((__int64)&v61);
          v49 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)v22 + 5) + 288LL));
          v50 = *(struct tagQ **)(v47 + 472);
          v51 = v49;
          v65 = v49;
          v64 = v50;
          if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((__int64)v77);
            v67[3] = -1LL;
            v67[1] = &v61;
            v67[0] = v22;
            v67[2] = 0LL;
            PostInputMessageWithSourceIdentity(
              v50,
              0x201u,
              0LL,
              v51 | (WORD2(v65) << 16),
              0,
              0LL,
              0LL,
              0,
              (__int64)v77,
              v56,
              (struct PostInputOptions *)v67);
          }
          else
          {
            v58 = 0;
            v59 = 0;
            v52 = AdjustPwndPtiPqForDelegation((__int64 *)&v64, (__int64 *)&v62, &v63, 0x201u, &v61, &v58, &v59);
            v22 = v62;
            if ( v52 )
            {
              PostInputMessage(
                v64,
                v62,
                0x201u,
                0LL,
                v51 | (WORD2(v65) << 16),
                0,
                0LL,
                0LL,
                0,
                (ULONG *)&v61,
                0LL,
                0LL,
                v58,
                v59,
                v63,
                -1LL);
            }
          }
        }
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
LABEL_76:
      if ( v60 )
      {
        if ( v22 )
        {
          v2 = *(_QWORD *)v22;
        }
        v53 = (void *)ReferenceDwmApiPort(v38, v37);
        DwmAsyncNotifyAnimationChange(v53, 1, v2);
      }
      xxxNotifyShellOfWindowSwap(a1, v22);
      return;
    }
    v41 = *((_QWORD *)a1 + 12);
    if ( v41 )
    {
      if ( (struct tagWND *)v41 == v62 )
      {
        v6 |= 4u;
      }
      else if ( (*(_BYTE *)(*(_QWORD *)(v41 + 40) + 24LL) & 8) == 0
             || (*(_BYTE *)(*((_QWORD *)v62 + 5) + 24LL) & 8) != 0 )
      {
        Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, *((_QWORD *)a1 + 12));
        v40 = 1;
        goto LABEL_58;
      }
    }
    v41 = 0LL;
    goto LABEL_58;
  }
  PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)a1);
  PostIAMShellHookMessage(0x12u, *(_QWORD *)a1);
  if ( (*(_BYTE *)(*((_QWORD *)v62 + 5) + 25LL) & 8) != 0 )
  {
    PostIAMShellHookMessage(0x12u, *(_QWORD *)v62);
  }
}
