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

void __fastcall UT_InvertCaret(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  struct tagWND *v3; // rbx
  HWND v4; // rcx
  HDC DC; // rax
  __int64 v6; // rcx
  Gre::Base *v7; // rsi
  int v8; // ebp
  unsigned __int64 v9; // rbx
  HDC v10; // rdx
  __int64 UserSessionState; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  _DWORD v17[4]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp-18h]

  v2 = *((_QWORD *)PtiCurrent(a1, a2) + 59);
  v3 = *(struct tagWND **)(v2 + 408);
  if ( v3 && (unsigned int)IsVisible(*(_QWORD *)(v2 + 408)) )
  {
    DC = _GetDC(v4);
    v6 = *((_QWORD *)v3 + 5);
    v7 = (Gre::Base *)DC;
    if ( *(_QWORD *)(v6 + 136) )
    {
      GreSaveDC((__int64)DC);
      ExcludeUpdateRgn((__int64)v7, v3);
      v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)(v2 + 448);
    if ( v9 > 1 )
    {
      UserSessionState = W32GetUserSessionState(v6);
      v12 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44440), v9);
      v14 = W32GetUserSessionState(v13);
      GreBitBltInternal(
        (__int64)v7,
        *(_DWORD *)(v2 + 428),
        *(_DWORD *)(v2 + 432),
        *(_DWORD *)(v2 + 440),
        *(_DWORD *)(v2 + 436),
        *(_QWORD *)(v14 + 44440),
        0,
        0,
        0x660046u,
        0,
        0);
      v16 = W32GetUserSessionState(v15);
      GreSelectBitmap(*(_QWORD *)(v16 + 44440), v12);
    }
    else
    {
      v17[0] = *(_DWORD *)(v2 + 428);
      v17[1] = *(_DWORD *)(v2 + 432);
      v17[2] = *(_DWORD *)(v2 + 440);
      v17[3] = *(_DWORD *)(v2 + 436);
      if ( v9 == 1 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 21056) + 4944LL);
      }
      else
      {
        v18 = *(_QWORD *)(W32GetUserSessionState(v6) + 44240);
      }
      GrePolyPatBlt(v7, 5898313, (struct _POLYPATBLT *)v17, 1);
    }
    if ( v8 )
    {
      GreRestoreDC((__int64)v7, 0xFFFFFFFFLL);
    }
    _ReleaseDC((HWND)v7, v10);
  }
  else
  {
    *(_DWORD *)(v2 + 416) &= ~1u;
  }
}
