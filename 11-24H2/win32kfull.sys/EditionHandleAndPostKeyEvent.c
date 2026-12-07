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
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagQ *v21; // rdi
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagTHREADINFO **v25; // rdi
  __int64 v26; // rcx
  int v27; // r14d
  __int64 v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 UserSessionState; // rax
  __int64 v32; // rax
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int16 v37; // r12
  int v38; // r15d
  __int64 v39; // rcx
  struct tagQ *AppcommandQueue; // rax
  unsigned __int16 MouseKeyFlags; // ax
  __int64 v42; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  _DWORD *v46; // rcx
  unsigned __int64 v47; // [rsp+28h] [rbp-91h]
  unsigned __int64 v48; // [rsp+30h] [rbp-89h]
  int v49; // [rsp+80h] [rbp-39h] BYREF
  int v50; // [rsp+84h] [rbp-35h] BYREF
  __int64 v51; // [rsp+88h] [rbp-31h] BYREF
  __int64 v52; // [rsp+90h] [rbp-29h] BYREF
  struct tagTHREADINFO **v53; // [rsp+98h] [rbp-21h] BYREF
  _QWORD v54[10]; // [rsp+A0h] [rbp-19h] BYREF
  int v55; // [rsp+100h] [rbp+47h]
  unsigned int v56; // [rsp+118h] [rbp+5Fh]

  v55 = a1;
  if ( a4
    || (*(_BYTE *)(W32GetUserSessionState(a1) + 15360) & 0x10) == 0
    || (a5 != 9 || (a6 & 1) != 0) && (a5 != 27 || (a6 & 2) != 0) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 20064) )
    {
      if ( !a4 && !*(_QWORD *)(W32GetUserSessionState(v24) + 20064) )
      {
        v46 = *(_DWORD **)(W32GetUserSessionState(v45) + 21056);
        if ( ((*v46 & 0x2000) != 0 || (**(_DWORD **)(W32GetUserSessionState(v46) + 21056) & 0x4000) != 0)
          && (unsigned __int8)(a5 + 83) <= 6u )
        {
          PostShellHookMessagesEx((LastWokenThread *)0xC, (unsigned __int16)(a5 - 165) << 16);
        }
      }
      return 0LL;
    }
    v25 = *(struct tagTHREADINFO ***)(W32GetUserSessionState(v24) + 20064);
    v27 = a5;
    v56 = a5;
    v28 = *(_QWORD *)(W32GetUserSessionState(v26) + 20064);
    v29 = *(_QWORD *)(v28 + 48);
    if ( *(_QWORD *)(W32GetUserSessionState(v28) + 20080)
      && (UserSessionState = W32GetUserSessionState(v30),
          (unsigned __int8)IsKeyboardDelegationEnabledForThread(*(_QWORD *)(UserSessionState + 20080)))
      || (v32 = W32GetUserSessionState(v30),
          (unsigned __int8)IsKeyboardDelegationEnabledForThread(*(_QWORD *)(*(_QWORD *)(v32 + 20064) + 120LL))) )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
      if ( KeyboardDelegationTargetQ )
      {
        v29 = *(_QWORD *)(KeyboardDelegationTargetQ + 48);
        v25 = (struct tagTHREADINFO **)KeyboardDelegationTargetQ;
      }
    }
    v34 = PtiKbdFromQ((__int64)v25);
    if ( (unsigned int)HasHidTable(v34)
      && (v35 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v25) + 464) + 824LL) + 100LL),
          (v35 & 0x20) != 0) )
    {
      v36 = PtiKbdFromQ((__int64)v25);
      if ( !(unsigned int)HasHidTable(v36) )
      {
        return 1LL;
      }
      v35 = *(_QWORD *)(PtiKbdFromQ((__int64)v25) + 464);
      if ( (*(_DWORD *)(*(_QWORD *)(v35 + 824) + 100LL) & 0x400) == 0 || (unsigned __int8)(a5 + 90) > 0x11u )
      {
        return 1LL;
      }
    }
    else if ( a5 == 0xE7 && (a8 & 0x1000) != 0 )
    {
      v37 = 0;
      v27 = (a7 << 16) | a5;
      v56 = v27;
LABEL_23:
      v38 = ((a9 | v37) << 16) | 1;
      if ( v29 )
      {
        if ( *(_DWORD *)(v29 + 24) == a15 )
        {
          v35 = 65531LL;
          if ( ((a15 - 256) & 0xFFFB) == 0
            && *(_QWORD *)(v29 + 32) == v27
            && !IsProcessedByInputService(v29)
            && *(_WORD *)(v29 + 42) == HIWORD(v38) )
          {
            if ( (unsigned int)GetKeyboardInputRoutingPolicy() == 1 )
            {
              LOBYTE(v39) = v55 != 0;
              LOBYTE(v48) = 1;
              LODWORD(v47) = a12;
              CKeyboardProcessor::ForwardInputToISM(v39, v37, a8, a10, a13, v47, v48, a14, a16);
            }
            *(_QWORD *)(v29 + 40) = (HIWORD(v38) << 16) | (unsigned __int16)(*(_WORD *)(v29 + 40) + 1);
            WakeSomeone((struct tagQ *)v25, 0LL, a15, (struct tagQMSG *)v29);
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
        AppcommandQueue = GetAppcommandQueue(v35);
        if ( AppcommandQueue )
        {
          MouseKeyFlags = GetMouseKeyFlags((__int64)AppcommandQueue);
          PostShellHookMessagesEx((LastWokenThread *)0xC, ((unsigned __int16)(a5 - 165) << 16) | MouseKeyFlags);
        }
      }
      else
      {
        PostEventMessageEx(v25[15], (struct tagQ *)v25, 0xFu, 0LL, 0, 0LL, a5, a11);
      }
      v42 = PtiKbdFromQ((__int64)v25);
      if ( !(unsigned int)HasHidTable(v42)
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v25) + 464) + 824LL) + 100LL) & 0x20) == 0 )
      {
LABEL_45:
        if ( (unsigned int)GetKeyboardInputRoutingPolicy() == 1 )
        {
          LOBYTE(v44) = v55 != 0;
          LOBYTE(v48) = 1;
          LODWORD(v47) = a12;
          CKeyboardProcessor::ForwardInputToISM(v44, v37, a8, a10, a13, v47, v48, a14, a16);
        }
        PostPendingMouseMove((__int64)v25);
        v52 = 0LL;
        v51 = 0LL;
        v50 = 0;
        v49 = 0;
        v53 = v25;
        if ( (unsigned int)AdjustPwndPtiPqForDelegation((__int64 *)&v53, &v52, &v51, a15, a11, &v50, &v49) )
        {
          PostInputMessage((struct tagQ *)v25, 0LL, a15, v56, v38, a12, 0LL, a14, 0, a11, a13, 0LL, v50, v49, v51, a17);
        }
        return 0LL;
      }
      return 1LL;
    }
    v37 = a7;
    goto LABEL_23;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20064) )
  {
    v21 = *(struct tagQ **)(W32GetUserSessionState(v18) + 20064);
  }
  else
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(v18) + 19840);
    v21 = *(struct tagQ **)(v20 + 472);
  }
  ++*((_DWORD *)v21 + 126);
  v22 = PtiCurrent(v20, v19);
  v54[0] = *((_QWORD *)v22 + 48);
  *((_QWORD *)v22 + 48) = v54;
  v54[2] = UnlockQueue;
  v54[1] = v21;
  xxxNextWindow(v21, a5);
  PopAndFreeW32ThreadLock(v54, v23);
  return 0LL;
}
