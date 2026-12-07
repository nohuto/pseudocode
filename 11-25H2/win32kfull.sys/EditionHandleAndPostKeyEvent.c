/*
 * XREFs of EditionHandleAndPostKeyEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppcommandQueue@@YAPEAUtagQ@@XZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 *     AdjustPwndPtiPqForDelegation
 *     HasHidTable
 *     IsProcessedByInputService
 *     PopAndFreeW32ThreadLock
 *     PostInputMessage
 *     PostShellHookMessagesEx
 *     PtiKbdFromQ
 */

__int64 __fastcall EditionHandleAndPostKeyEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        char a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        unsigned __int16 a9,
        unsigned __int16 a10,
        ULONG *a11,
        int a12,
        __int64 a13,
        __int64 a14,
        unsigned __int16 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagQ *v20; // rdi
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagTHREADINFO **v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // r14d
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  __int64 v35; // rax
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  unsigned __int16 v41; // r12
  int v42; // r15d
  __int64 v43; // rcx
  struct tagQ *AppcommandQueue; // rax
  unsigned __int16 MouseKeyFlags; // ax
  __int64 v46; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  _DWORD *v52; // rcx
  unsigned __int64 v53; // [rsp+28h] [rbp-91h]
  unsigned __int64 v54; // [rsp+30h] [rbp-89h]
  int v55; // [rsp+80h] [rbp-39h] BYREF
  int v56; // [rsp+84h] [rbp-35h] BYREF
  __int64 v57; // [rsp+88h] [rbp-31h] BYREF
  __int64 v58; // [rsp+90h] [rbp-29h] BYREF
  struct tagTHREADINFO **v59; // [rsp+98h] [rbp-21h] BYREF
  _QWORD v60[10]; // [rsp+A0h] [rbp-19h] BYREF
  int v61; // [rsp+100h] [rbp+47h]
  unsigned int v62; // [rsp+118h] [rbp+5Fh]

  v61 = a1;
  if ( a4
    || (*(_BYTE *)(W32GetUserSessionState(a1, a2) + 15360) & 0x10) == 0
    || (a5 != 9 || (a6 & 1) != 0) && (a5 != 27 || (a6 & 2) != 0) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064) )
    {
      if ( !a4 && !*(_QWORD *)(W32GetUserSessionState(v24, v23) + 20064) )
      {
        v52 = *(_DWORD **)(W32GetUserSessionState(v50, v49) + 21056);
        if ( ((*v52 & 0x2000) != 0 || (**(_DWORD **)(W32GetUserSessionState(v52, v51) + 21056) & 0x4000) != 0)
          && (unsigned __int8)(a5 + 83) <= 6u )
        {
          PostShellHookMessagesEx((LastWokenThread *)0xC, (unsigned __int64)(unsigned __int16)(a5 - 165) << 16);
        }
      }
      return 0LL;
    }
    v25 = *(struct tagTHREADINFO ***)(W32GetUserSessionState(v24, v23) + 20064);
    v28 = a5;
    v62 = a5;
    v29 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20064);
    v30 = *(_QWORD *)(v29 + 48);
    if ( *(_QWORD *)(W32GetUserSessionState(v29, v31) + 20080)
      && (UserSessionState = W32GetUserSessionState(v33, v32),
          (unsigned __int8)IsKeyboardDelegationEnabledForThread(*(_QWORD *)(UserSessionState + 20080)))
      || (v35 = W32GetUserSessionState(v33, v32),
          (unsigned __int8)IsKeyboardDelegationEnabledForThread(*(_QWORD *)(*(_QWORD *)(v35 + 20064) + 120LL))) )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
      if ( KeyboardDelegationTargetQ )
      {
        v30 = *(_QWORD *)(KeyboardDelegationTargetQ + 48);
        v25 = (struct tagTHREADINFO **)KeyboardDelegationTargetQ;
      }
    }
    v37 = PtiKbdFromQ((__int64)v25);
    if ( (unsigned int)HasHidTable(v37)
      && (v39 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v25) + 464) + 824LL) + 100LL),
          (v39 & 0x20) != 0) )
    {
      v40 = PtiKbdFromQ((__int64)v25);
      if ( !(unsigned int)HasHidTable(v40) )
      {
        return 1LL;
      }
      v39 = *(_QWORD *)(PtiKbdFromQ((__int64)v25) + 464);
      if ( (*(_DWORD *)(*(_QWORD *)(v39 + 824) + 100LL) & 0x400) == 0 || (unsigned __int8)(a5 + 90) > 0x11u )
      {
        return 1LL;
      }
    }
    else if ( a5 == 0xE7 && (a8 & 0x1000) != 0 )
    {
      v41 = 0;
      v28 = (a7 << 16) | a5;
      v62 = v28;
LABEL_23:
      v42 = ((a9 | v41) << 16) | 1;
      if ( v30 )
      {
        if ( *(_DWORD *)(v30 + 24) == a15 )
        {
          v39 = 65531LL;
          if ( ((a15 - 256) & 0xFFFB) == 0
            && *(_QWORD *)(v30 + 32) == v28
            && !IsProcessedByInputService(v30)
            && *(_WORD *)(v30 + 42) == HIWORD(v42) )
          {
            if ( (unsigned int)GetKeyboardInputRoutingPolicy() == 1 )
            {
              LOBYTE(v43) = v61 != 0;
              LOBYTE(v54) = 1;
              LODWORD(v53) = a12;
              CKeyboardProcessor::ForwardInputToISM(v43, v41, a8, a10, a13, v53, v54, a14, a16);
            }
            *(_QWORD *)(v30 + 40) = (HIWORD(v42) << 16) | (unsigned __int16)(*(_WORD *)(v30 + 40) + 1);
            WakeSomeone((struct tagQ *)v25, 0LL, a15, (struct tagQMSG *)v30);
            return 0LL;
          }
        }
      }
      if ( (unsigned __int8)(a5 + 90) > 0x11u || a4 || !v25 )
      {
        goto LABEL_45;
      }
      if ( (unsigned __int8)(a5 + 83) <= 2u )
      {
        AppcommandQueue = GetAppcommandQueue(v39, v38);
        if ( AppcommandQueue )
        {
          MouseKeyFlags = GetMouseKeyFlags((__int64)AppcommandQueue);
          PostShellHookMessagesEx(
            (LastWokenThread *)0xC,
            ((unsigned __int64)(unsigned __int16)(a5 - 165) << 16) | MouseKeyFlags);
        }
      }
      else
      {
        PostEventMessageEx(v25[15], (struct tagQ *)v25, 0xFu, 0LL, 0, 0LL, a5, a11);
      }
      v46 = PtiKbdFromQ((__int64)v25);
      if ( !(unsigned int)HasHidTable(v46)
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v25) + 464) + 824LL) + 100LL) & 0x20) == 0 )
      {
LABEL_45:
        if ( (unsigned int)GetKeyboardInputRoutingPolicy() == 1 )
        {
          LOBYTE(v48) = v61 != 0;
          LOBYTE(v54) = 1;
          LODWORD(v53) = a12;
          CKeyboardProcessor::ForwardInputToISM(v48, v41, a8, a10, a13, v53, v54, a14, a16);
        }
        PostPendingMouseMove((__int64)v25);
        v58 = 0LL;
        v57 = 0LL;
        v56 = 0;
        v55 = 0;
        v59 = v25;
        if ( (unsigned int)AdjustPwndPtiPqForDelegation((__int64 *)&v59, &v58, &v57, a15, a11, &v56, &v55) )
        {
          PostInputMessage((struct tagQ *)v25, 0LL, a15, v62, v42, a12, 0LL, a14, 0, a11, a13, 0LL, v56, v55, v57, a17);
        }
        return 0LL;
      }
      return 1LL;
    }
    v41 = a7;
    goto LABEL_23;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064) )
  {
    v20 = *(struct tagQ **)(W32GetUserSessionState(v19, v18) + 20064);
  }
  else
  {
    v20 = *(struct tagQ **)(*(_QWORD *)(W32GetUserSessionState(v19, v18) + 19840) + 472LL);
  }
  ++*((_DWORD *)v20 + 126);
  v21 = PtiCurrent();
  v60[0] = *((_QWORD *)v21 + 48);
  *((_QWORD *)v21 + 48) = v60;
  v60[2] = UnlockQueue;
  v60[1] = v20;
  xxxNextWindow(v20, a5);
  PopAndFreeW32ThreadLock(v60, v22);
  return 0LL;
}
