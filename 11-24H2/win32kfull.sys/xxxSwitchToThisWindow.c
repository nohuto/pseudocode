/*
 * XREFs of ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 * Callers:
 *     ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 *     NtUserSwitchToThisWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     xxxSetWindowPos
 */

char __fastcall xxxSwitchToThisWindow(__int64 a1, char a2)
{
  __int64 v4; // rcx
  struct tagWND *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20064) )
  {
    if ( (a2 & 1) != 0 )
    {
      v5 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v4) + 20064) + 144LL);
      if ( v5 )
      {
        v6 = *((_QWORD *)v5 + 5);
        if ( (*(_BYTE *)(v6 + 24) & 8) == 0 && (*(_BYTE *)(v6 + 20) & 0x20) == 0 && _GetNextQueueWindow(v5, 0LL, 1) )
        {
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v5);
          xxxSetWindowPos(v5, 1LL, 0, 0, 0, 0, 16403);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v7);
        }
      }
    }
  }
  LOBYTE(v8) = xxxSetForegroundWindowWithOptions(a1, 2u, 0, (a2 & 4) != 0);
  if ( (a2 & 2) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v8 + 31) & 0x20) != 0 )
    {
      LOBYTE(v8) = IsThreadHung(*(const struct tagTHREADINFO **)(a1 + 16));
      if ( !(_BYTE)v8 )
      {
        LOBYTE(v8) = PostEventMessageEx(
                       *(struct tagTHREADINFO **)(a1 + 16),
                       *(struct tagQ **)(*(_QWORD *)(a1 + 16) + 472LL),
                       7u,
                       (struct tagWND *)a1,
                       0x112u,
                       0xF120uLL,
                       0LL,
                       0LL);
      }
    }
  }
  return v8;
}
