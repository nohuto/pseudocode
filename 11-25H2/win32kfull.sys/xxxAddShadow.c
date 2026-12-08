/*
 * XREFs of xxxAddShadow
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     IsSysShadow
 *     PopAndFreeW32ThreadLock
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxAddShadow(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r13
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rcx
  int v11; // r15d
  _QWORD *CurrentProcessWin32Process; // rax
  char v13; // r12
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rbx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  const struct tagWND **v32; // r13
  unsigned int v33; // r9d
  int v34; // r8d
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v39; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v41; // rax
  __int64 v42; // [rsp+98h] [rbp-19h] BYREF
  struct tagWND *v43; // [rsp+A0h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v46; // [rsp+C8h] [rbp+17h]
  __int64 v47[3]; // [rsp+D0h] [rbp+1Fh] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 44456) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3) + 50928) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v6, v5) + 54356) & 0x80040000) != 0x80040000 )
  {
    return 0LL;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
    return 0LL;
  }
  if ( IsSysShadow((__int64)a1, v7) )
  {
    return 0LL;
  }
  v8 = Win32AllocPoolZInit(24LL, 1685287765LL);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v9 + 48);
  *((_QWORD *)v9 + 48) = BugCheckParameter2;
  v46 = (__int64)Win32FreePool;
  v10 = *((_QWORD *)a1 + 5);
  BugCheckParameter2[1] = v8;
  v11 = *(_BYTE *)(v10 + 24) & 8 | 0x800A0;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_9;
  }
  v41 = PsGetCurrentProcessWin32Process();
  if ( v41 )
  {
    v41 &= -(__int64)(*(_QWORD *)v41 != 0LL);
  }
  v13 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v41) )
  {
LABEL_9:
    v13 = 0;
  }
  v14 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v47, 0LL);
  v17 = *(unsigned __int16 *)(W32GetUserSessionState(v16, v15) + 42526);
  UserSessionState = W32GetUserSessionState(v19, v18);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              v11,
                              *(unsigned __int16 *)(UserSessionState + 42526),
                              v17,
                              0LL,
                              0x80000000,
                              0,
                              0,
                              0,
                              0,
                              0LL,
                              (__int64 **)v47,
                              0LL,
                              hModuleWin,
                              0LL,
                              v14,
                              0xA00u,
                              v13,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v47, v22);
  if ( !Window || *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
LABEL_26:
    if ( v46 != -1 )
    {
      PopAndFreeW32ThreadLock(BugCheckParameter2, v23);
    }
    return 0LL;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)Window);
  xxxInheritWindowMonitor(Window, a1, 1);
  v26 = W32GetUserSessionState(v25, v24);
  ++*(_DWORD *)(v26 + 58088);
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 || FindShadow(a1, v27) || !zzzApplyShadow(a1, Window) )
  {
    zzzEndDeferWinEventNotify();
    xxxDestroyWindow((struct tagTHREADINFO **)Window);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v39);
    goto LABEL_26;
  }
  v30 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 50896);
  *(_QWORD *)(v8 + 16) = v30;
  v42 = v8;
  v43 = a1;
  *(_QWORD *)(W32GetUserSessionState(v30, v31) + 50896) = v8;
  HMAssignmentLock((__int64)&v42, 0LL);
  v32 = (const struct tagWND **)(v8 + 8);
  v43 = Window;
  v42 = (__int64)v32;
  HMAssignmentLock((__int64)&v42, 0LL);
  v33 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL);
  v34 = (v33 >> 4) & 2 | 1;
  if ( (v33 & 0x40) == 0 )
  {
    v34 = (v33 >> 4) & 2;
  }
  v35 = v34 | 1;
  if ( (v33 & 0x80u) == 0 )
  {
    v35 = v34;
  }
  if ( v35 )
  {
    zzzSetWindowCompositionCloak(*v32, 1LL);
  }
  v46 = (__int64)RemoveShadow;
  zzzEndDeferWinEventNotify();
  xxxSetWindowPos(Window, (__int64)a1, 0, 0, 0, 0, 83);
  if ( v46 == -1 )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  *((_QWORD *)PtiCurrent() + 48) = BugCheckParameter2[0];
  v46 = -1LL;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v36);
  if ( v46 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v37);
  }
  return 1LL;
}
