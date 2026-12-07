/*
 * XREFs of ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 * Callers:
 *     ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
 *     _GetTopLevelWindow
 *     GetLastTopMostWindow
 *     IsWindowUnderActiveLockScreen
 */

struct tagWND *__fastcall _GetNextQueueWindow(struct tagWND *a1, __int64 a2, int a3)
{
  int v3; // esi
  int v5; // ebp
  struct tagWND *LastTopMostWindow; // rax
  const struct tagWND *TopLevelWindow; // rax
  struct tagWND *CompositeAppFrameWindowOrSelf; // rax
  __int64 v9; // rcx
  struct tagWND *WindowWorker; // rbx
  __int64 v11; // rdi
  struct tagWND *v12; // r14
  __int64 v13; // rax
  _BYTE *v14; // r9
  unsigned __int8 v15; // r8
  int v16; // edx
  int v17; // eax
  __int64 v18; // rax
  struct tagWND *v19; // rax
  struct tagWND *v20; // rcx

  v3 = 0;
  v5 = a2;
  LastTopMostWindow = a1;
  if ( a1 || (LastTopMostWindow = (struct tagWND *)GetLastTopMostWindow(0LL, a2)) != 0LL )
  {
    TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)LastTopMostWindow);
    CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(TopLevelWindow);
    WindowWorker = CompositeAppFrameWindowOrSelf;
    if ( CompositeAppFrameWindowOrSelf )
    {
      v11 = *((_QWORD *)CompositeAppFrameWindowOrSelf + 13);
      if ( !v11 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 20328) + 8LL) + 24LL);
        WindowWorker = *(struct tagWND **)(v11 + 112);
      }
      v12 = WindowWorker;
      while ( WindowWorker )
      {
        WindowWorker = GetWindowWorker(WindowWorker, (unsigned int)(v5 != 0) + 2);
        if ( !WindowWorker )
        {
          WindowWorker = *(struct tagWND **)(v11 + 112);
          if ( v5 )
          {
            WindowWorker = GetWindowWorker(*(struct tagWND **)(v11 + 112), 1LL);
          }
          if ( v3 )
          {
            break;
          }
          v3 = 1;
          if ( !WindowWorker )
          {
            break;
          }
        }
        if ( WindowWorker == v12 )
        {
          break;
        }
        v13 = *((_QWORD *)WindowWorker + 5);
        if ( *(char *)(v13 + 24) >= 0
          && (*(_BYTE *)(v13 + 27) & 8) == 0
          && !(unsigned int)IsWindowUnderActiveLockScreen((__int64)WindowWorker) )
        {
          v14 = (_BYTE *)*((_QWORD *)WindowWorker + 5);
          if ( (v14[31] & 0x10) != 0 )
          {
            v15 = v14[233];
            v16 = (v15 >> 4) & 2 | 1;
            if ( (v15 & 0x40) == 0 )
            {
              v16 = ((unsigned __int8)v14[233] >> 4) & 2;
            }
            v17 = v16 | 1;
            if ( (v15 & 0x80u) == 0 )
            {
              v17 = v16;
            }
            if ( !v17 )
            {
              v18 = *((_QWORD *)WindowWorker + 25);
              if ( !v18
                || (*(_BYTE *)(*(_QWORD *)(v18 + 40) + 31LL) & 8) == 0
                && (!a3 || (v14[24] & 8) == 0 && (v14[20] & 0x20) == 0) )
              {
                v19 = (struct tagWND *)*((_QWORD *)WindowWorker + 15);
                v20 = WindowWorker;
                while ( v19 )
                {
                  v20 = v19;
                  v19 = (struct tagWND *)*((_QWORD *)v19 + 15);
                }
                if ( WindowWorker == *((struct tagWND **)v20 + 25) )
                {
                  return WindowWorker;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
