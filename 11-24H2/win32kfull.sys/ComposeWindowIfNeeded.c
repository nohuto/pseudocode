/*
 * XREFs of ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 * Callers:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     SetDisplayAffinity
 *     xxxSetWindowStyle
 *     zzzComposeDesktop
 * Callees:
 *     ?IsChildWindowDpiBoundaryDesktopComposed@@YA_NPEAUtagWND@@@Z
 *     ComposeWindow
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     IsDesktopWindow
 *     IsToplevelWindowDesktopComposed
 */

__int64 __fastcall ComposeWindowIfNeeded(AtomicExecutionCheck **a1, int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v8; // rdx
  AtomicExecutionCheck *v9; // rcx
  AtomicExecutionCheck *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  void *v13; // rax

  if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1)
    || (LOBYTE(v4) = IsDesktopWindow((__int64)a1), v4) && (unsigned int)IsWindowDesktopComposed(v5)
    || IsChildWindowDpiBoundaryDesktopComposed((struct tagWND *)a1) )
  {
    v6 = ComposeWindow(a1, a2 != 0 ? 13 : 5);
    DirtyVisRgnTrackers((struct tagWND *)a1, v8);
    v9 = a1[5];
    v10 = *a1;
    v11 = *((_DWORD *)v9 + 7);
    v13 = (void *)ReferenceDwmApiPort(v9, v12);
    DwmAsyncChildStyleChange(v13, (__int64)v10, -16, v11);
  }
  else
  {
    return 4063234;
  }
  return v6;
}
