/*
 * XREFs of zzzSetCaretPos
 * Callers:
 *     NtUserSetCaretPos
 * Callees:
 *     ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     __security_check_cookie
 *     GreLPtoDP
 *     UserSetLastError
 *     xxxWindowEvent
 */

__int64 __fastcall zzzSetCaretPos(LONG a1, __int64 a2)
{
  LONG v3; // r14d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 y; // rdx
  __int64 v7; // rdi
  LONG *v8; // rsi
  __int64 x; // rcx
  int v10; // edx
  int v11; // edx
  HDC DC; // rbx
  HDC v13; // rdx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  __int64 UserSessionState; // rax
  struct tagPOINT v19; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+38h] [rbp-40h]
  int v21; // [rsp+3Ch] [rbp-3Ch]

  v3 = a2;
  if ( (unsigned int)UT_CaretSet(0LL, a2) )
  {
    v7 = *((_QWORD *)PtiCurrent(v5, v4) + 59);
    v8 = (LONG *)(v7 + 432);
    if ( *(_DWORD *)(v7 + 428) != a1 || *v8 != v3 )
    {
      x = *(_QWORD *)(v7 + 408);
      if ( x )
      {
        y = *(_QWORD *)(*(_QWORD *)(x + 136) + 8LL);
        if ( (*(_DWORD *)(y + 8) & 0x20) != 0 )
        {
          v10 = a1 + *(_DWORD *)(v7 + 440);
          v19.x = a1;
          v20 = v10;
          v11 = v3 + *(_DWORD *)(v7 + 436);
          v19.y = v3;
          v21 = v11;
          DC = _GetDC((HWND)x);
          GreLPtoDP((__int64)DC, &v19);
          _ReleaseDC((HWND)DC, v13);
          x = (unsigned int)v19.x;
          y = (unsigned int)v19.y;
          v14 = v20 - v19.x;
          *(_DWORD *)(v7 + 468) = v19.x;
          *(_DWORD *)(v7 + 476) = v14;
          v15 = v21 - y;
          *(_DWORD *)(v7 + 472) = y;
          *(_DWORD *)(v7 + 480) = v15;
        }
      }
      if ( (*(_DWORD *)(v7 + 416) & 1) != 0 )
      {
        UT_InvertCaret(x, y);
      }
      *(_DWORD *)(v7 + 428) = a1;
      *v8 = v3;
      if ( *(_QWORD *)(v7 + 456) )
      {
        RemoveCaretTimer(*(struct tagWND **)(v7 + 408), (struct tagQ *)v7);
        CreateCaretTimer(*(struct tagWND **)(v7 + 408), (struct tagQ *)v7);
      }
      v16 = *(_DWORD *)(v7 + 416) & 0xFFFFFFFC | 2;
      *(_DWORD *)(v7 + 416) = v16;
      if ( !*(_DWORD *)(v7 + 420) )
      {
        *(_DWORD *)(v7 + 416) = v16 | 1;
        UT_InvertCaret(x, y);
      }
      UserSessionState = W32GetUserSessionState(x);
      xxxWindowEvent(0x800Bu, *(struct tagWND **)(v7 + 408), -8, 0, *(_DWORD *)(UserSessionState + 58088) != 0 ? 2 : 0);
    }
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
