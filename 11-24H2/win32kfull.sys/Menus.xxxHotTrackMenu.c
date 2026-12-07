/*
 * XREFs of ?xxxHotTrackMenu@Menus@@YA_NPEAUtagWND@@I_N@Z
 * Callers:
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetWindowBorders
 *     HMValidateHandleWithDescriptor
 *     xxxClientMenuBarDraw
 */

char __fastcall Menus::xxxHotTrackMenu(HWND hWnd, __int64 a2, char a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // eax
  struct tagTHREADINFO *v11; // rcx
  int WindowBorders; // edi
  HDC DCEx; // rax
  HWND v14; // rbx
  HDC v15; // rdx

  v4 = (unsigned int)a2;
  LOBYTE(a2) = 24;
  v6 = HMValidateHandleWithDescriptor(*(_QWORD *)(*((_QWORD *)hWnd + 5) + 344LL), a2, 0x40u);
  if ( !v6 )
  {
    return 0;
  }
  v7 = *(_QWORD *)(v6 + 88);
  if ( (unsigned int)v4 >= *(_DWORD *)(*(_QWORD *)(v6 + 40) + 44LL) || !v7 )
  {
    return 0;
  }
  v8 = 112 * v4;
  v9 = *(_DWORD *)(112 * v4 + v7 + 4);
  if ( a3 )
  {
    if ( (v9 & 1) == 0 )
    {
      v10 = v9 | 0x100;
      goto LABEL_8;
    }
    return 0;
  }
  v10 = v9 & 0xFFFFFEFF;
LABEL_8:
  *(_DWORD *)(v8 + v7 + 4) = v10;
  v11 = PtiCurrent(v8, v7);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 1) == 0
    && !*(_DWORD *)(W32GetUserSessionState(v11) + 20972) )
  {
    WindowBorders = GetWindowBorders(
                      *(_DWORD *)(*((_QWORD *)hWnd + 5) + 28LL),
                      *(_DWORD *)(*((_QWORD *)hWnd + 5) + 24LL));
    DCEx = _GetDCEx(hWnd, 0LL, 0x10003u);
    v14 = (HWND)DCEx;
    if ( DCEx )
    {
      xxxClientMenuBarDraw(*(_QWORD *)hWnd, (__int64)DCEx, WindowBorders, WindowBorders);
      _ReleaseDC(v14, v15);
    }
  }
  return 1;
}
