/*
 * XREFs of ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 * Callers:
 *     EditionInitInputHangInfo
 *     NtUserMsgWaitForMultipleObjectsEx
 *     xxxClearWakeMask
 *     xxxCreateWindowEx
 *     xxxDesktopThreadWaiter
 *     xxxGetInputEvent
 *     xxxRealInternalGetMessage
 *     xxxSleepThread2
 *     xxxSleepThreadWithPwnd
 * Callees:
 *     ?AddInputHangInfo@@YAHPEAUtagINPUTHANGINFO@@PEAUtagWND@@K@Z
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 */

__int64 __fastcall xxxUpdateInputHangInfo(struct tagWND *a1, __int64 a2)
{
  int v3; // ebp
  ULONG64 v4; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // ebp
  __int64 *i; // r15
  __int16 *v11; // rcx
  __int16 v12; // di

  v3 = a2;
  v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(0xFFFFF78000000004uLL, a2);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v3 )
  {
    v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    if ( !(_DWORD)v4 )
    {
      v8 = -1;
    }
  }
  else
  {
    v8 = 0;
  }
  if ( a1 )
  {
    for ( i = *(__int64 **)(v7 + 1304); i; i = (__int64 *)*i )
    {
      if ( (struct tagWND *)i[1] != a1 )
      {
        if ( !*((_DWORD *)i + 4) )
        {
          continue;
        }
        LODWORD(v6) = *(_DWORD *)(W32GetUserSessionState(v6) + 56696);
        if ( (int)v4 - *((_DWORD *)i + 4) <= (unsigned int)v6 )
        {
          continue;
        }
      }
      i[1] = (__int64)a1;
      *((_DWORD *)i + 4) = v8;
      goto LABEL_15;
    }
    AddInputHangInfo((struct tagINPUTHANGINFO *)(v7 + 1304), a1, v8);
LABEL_15:
    v11 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
    v12 = *v11;
    if ( v12 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v11) + 21056) + 900LL)
      && (GetGhostProp(a1) || GetFrostProp(a1)) )
    {
      xxxHandleHealthyWindow(a1);
    }
  }
  else
  {
    EtwTraceMessageCheckDelay(v7);
    *(_DWORD *)(v7 + 1320) = v8;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) < 0 )
    {
      xxxHandleHealthyThread((struct tagTHREADINFO *)v7);
    }
  }
  *(_QWORD *)(v7 + 1376) &= ~0x200000000uLL;
  return EtwTraceProcessWindowInfo(v7);
}
