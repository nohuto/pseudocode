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

__int64 __fastcall xxxAddShadow(struct tagWND *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r13
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rcx
  int v9; // r15d
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v11; // rcx
  char v12; // r12
  int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // esi
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  const struct tagWND **v25; // r13
  unsigned int v26; // r9d
  int v27; // r8d
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct tagTHREADINFO *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v38; // rax
  __int64 v39; // [rsp+98h] [rbp-19h] BYREF
  struct tagWND *v40; // [rsp+A0h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v43; // [rsp+C8h] [rbp+17h]
  __int64 v44[3]; // [rsp+D0h] [rbp+1Fh] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 44456) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v2) + 50928) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v3) + 54356) & 0x80040000) != 0x80040000 )
  {
    return 0LL;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
    return 0LL;
  }
  if ( IsSysShadow((__int64)a1) )
  {
    return 0LL;
  }
  v6 = Win32AllocPoolZInit(24LL, 1685287765LL);
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = PtiCurrent(v5, v4);
  BugCheckParameter2[0] = *((_QWORD *)v7 + 48);
  *((_QWORD *)v7 + 48) = BugCheckParameter2;
  v43 = (__int64)Win32FreePool;
  v8 = *((_QWORD *)a1 + 5);
  BugCheckParameter2[1] = v6;
  v9 = *(_BYTE *)(v8 + 24) & 8 | 0x800A0;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v8);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_9;
  }
  v38 = PsGetCurrentProcessWin32Process(v11);
  if ( v38 )
  {
    v38 &= -(__int64)(*(_QWORD *)v38 != 0LL);
  }
  v12 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v38) )
  {
LABEL_9:
    v12 = 0;
  }
  v13 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v44, 0LL);
  v15 = *(unsigned __int16 *)(W32GetUserSessionState(v14) + 42526);
  UserSessionState = W32GetUserSessionState(v16);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              v9,
                              *(unsigned __int16 *)(UserSessionState + 42526),
                              v15,
                              0LL,
                              0x80000000,
                              0,
                              0,
                              0,
                              0,
                              0LL,
                              (__int64 **)v44,
                              0LL,
                              hModuleWin,
                              0LL,
                              v13,
                              0xA00u,
                              v12,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v44, v19);
  if ( !Window || *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
LABEL_26:
    if ( v43 != -1 )
    {
      PopAndFreeW32ThreadLock(BugCheckParameter2, v20);
    }
    return 0LL;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)Window);
  xxxInheritWindowMonitor(Window, a1, 1);
  v22 = W32GetUserSessionState(v21);
  ++*(_DWORD *)(v22 + 58088);
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 || FindShadow(a1) || !zzzApplyShadow(a1, Window) )
  {
    zzzEndDeferWinEventNotify();
    xxxDestroyWindow((struct tagTHREADINFO **)Window, v35);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v36);
    goto LABEL_26;
  }
  v24 = *(_QWORD *)(W32GetUserSessionState(v23) + 50896);
  *(_QWORD *)(v6 + 16) = v24;
  v39 = v6;
  v40 = a1;
  *(_QWORD *)(W32GetUserSessionState(v24) + 50896) = v6;
  HMAssignmentLock((__int64)&v39, 0LL);
  v25 = (const struct tagWND **)(v6 + 8);
  v40 = Window;
  v39 = (__int64)v25;
  HMAssignmentLock((__int64)&v39, 0LL);
  v26 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL);
  v27 = (v26 >> 4) & 2 | 1;
  if ( (v26 & 0x40) == 0 )
  {
    v27 = (v26 >> 4) & 2;
  }
  v28 = v27 | 1;
  if ( (v26 & 0x80u) == 0 )
  {
    v28 = v27;
  }
  if ( v28 )
  {
    zzzSetWindowCompositionCloak(*v25, 1u);
  }
  v43 = (__int64)RemoveShadow;
  zzzEndDeferWinEventNotify();
  xxxSetWindowPos(Window, (__int64)a1, 0, 0, 0, 0, 83);
  if ( v43 == -1 )
  {
    BugCheckParameter4 = PtiCurrent(v30, v29);
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  v31 = PtiCurrent(v30, v29);
  *((_QWORD *)v31 + 48) = BugCheckParameter2[0];
  v43 = -1LL;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v32);
  if ( v43 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v33);
  }
  return 1LL;
}
