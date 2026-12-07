/*
 * XREFs of ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     TrackMouseEvent
 * Callees:
 *     InternalSetTimer
 *     UserSetLastError
 */

void __fastcall ResetMouseHover(struct tagDESKTOP *a1, struct tagPOINT a2)
{
  __int64 v2; // rdi
  LONG x; // ebx
  unsigned int v4; // esi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // r8
  int v8; // ebp
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // esi
  int v14; // ebx
  LONG y; // [rsp+5Ch] [rbp+14h]

  y = a2.y;
  v2 = *((_QWORD *)a1 + 24);
  x = a2.x;
  v4 = *((_DWORD *)a1 + 55);
  if ( v2 && (*(_BYTE *)(_HMPheFromObject(v2) + 25) & 1) == 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
    v7 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v2 + 16) + 464LL) )
    {
      InternalSetTimer(v2, 65530LL, v4, (__int64)xxxSystemTimerProc, 0, 2);
    }
    else
    {
      UserSetLastError(5);
    }
  }
  v8 = y + (*(_DWORD *)(W32GetUserSessionState(a1) + 17304) >> 1);
  v10 = x + (*(_DWORD *)(W32GetUserSessionState(v9) + 17300) >> 1);
  v12 = *(_DWORD *)(W32GetUserSessionState(v11) + 17304) >> 1;
  v13 = y - v12;
  v14 = x - (*(_DWORD *)(W32GetUserSessionState(v12) + 17300) >> 1);
  *((_DWORD *)a1 + 54) = v8;
  *((_DWORD *)a1 + 51) = v14;
  *((_DWORD *)a1 + 52) = v13;
  *((_DWORD *)a1 + 53) = v10;
}
