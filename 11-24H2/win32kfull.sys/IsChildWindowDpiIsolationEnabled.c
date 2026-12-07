/*
 * XREFs of ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateWindowEx
 *     xxxSetLayeredWindow
 * Callees:
 *     <none>
 */

char __fastcall IsChildWindowDpiIsolationEnabled(struct tagWND *a1, struct tagWND *a2)
{
  char v4; // bl
  int v6; // eax

  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)a1, (_DWORD)a2) + 96) + 120LL)
    && a2
    && *(_DWORD *)(*((_QWORD *)a2 + 5) + 292LL) == 1 )
  {
    if ( a1 )
    {
      v6 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
    }
    else
    {
      LOBYTE(v6) = W32GetCurrentThreadDpiAwarenessContext();
    }
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) & 0xF) == 2 || (v6 & 0xF) != 2 )
    {
      return 1;
    }
  }
  return v4;
}
