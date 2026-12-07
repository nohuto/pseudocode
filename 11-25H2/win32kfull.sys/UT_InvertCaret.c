/*
 * XREFs of ?UT_InvertCaret@@YAXXZ
 * Callers:
 *     CaretBlinkProc
 *     zzzInternalHideCaret
 *     zzzInternalShowCaret
 *     zzzSetCaretPos
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _ExcludeUpdateRgn
 *     GreBitBltInternal
 *     GrePolyPatBlt
 *     GreSaveDC
 *     IsVisible
 */

void UT_InvertCaret(void)
{
  __int64 v0; // rdi
  struct tagWND *v1; // rbx
  HWND v2; // rcx
  HDC DC; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  Gre::Base *v6; // rsi
  int v7; // ebp
  unsigned __int64 v8; // rbx
  HDC v9; // rdx
  __int64 UserSessionState; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  _DWORD v18[4]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v19; // [rsp+70h] [rbp-18h]

  v0 = *((_QWORD *)PtiCurrent() + 59);
  v1 = *(struct tagWND **)(v0 + 408);
  if ( v1 && (unsigned int)IsVisible(*(_QWORD *)(v0 + 408)) )
  {
    DC = _GetDC(v2);
    v5 = *((_QWORD *)v1 + 5);
    v6 = (Gre::Base *)DC;
    if ( *(_QWORD *)(v5 + 136) )
    {
      GreSaveDC((__int64)DC);
      ExcludeUpdateRgn((__int64)v6, v1);
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)(v0 + 448);
    if ( v8 > 1 )
    {
      UserSessionState = W32GetUserSessionState(v5, v4);
      v11 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44440), v8);
      v14 = W32GetUserSessionState(v13, v12);
      GreBitBltInternal(
        (__int64)v6,
        *(_DWORD *)(v0 + 428),
        *(_DWORD *)(v0 + 432),
        *(_DWORD *)(v0 + 440),
        *(_DWORD *)(v0 + 436),
        *(_QWORD *)(v14 + 44440),
        0,
        0,
        0x660046u,
        0,
        0);
      v17 = W32GetUserSessionState(v16, v15);
      GreSelectBitmap(*(_QWORD *)(v17 + 44440), v11);
    }
    else
    {
      v18[0] = *(_DWORD *)(v0 + 428);
      v18[1] = *(_DWORD *)(v0 + 432);
      v18[2] = *(_DWORD *)(v0 + 440);
      v18[3] = *(_DWORD *)(v0 + 436);
      if ( v8 == 1 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 21056) + 4944LL);
      }
      else
      {
        v19 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 44240);
      }
      GrePolyPatBlt(v6, 5898313, (struct _POLYPATBLT *)v18, 1);
    }
    if ( v7 )
    {
      GreRestoreDC((__int64)v6, 0xFFFFFFFFLL);
    }
    _ReleaseDC((HWND)v6, v9);
  }
  else
  {
    *(_DWORD *)(v0 + 416) &= ~1u;
  }
}
