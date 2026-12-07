/*
 * XREFs of ?CheckWindowChildnessChanged@@YAXPEAUtagWND@@_N@Z
 * Callers:
 *     xxxSetWindowStyle
 * Callees:
 *     ?SetWindowMenu@Menus@@YA_NPEAUtagWND@@PEAX@Z
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 *     AreUserModeMenusEnabled
 *     SetOrClrWF
 */

void __fastcall CheckWindowChildnessChanged(struct tagWND *a1, char a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)a1 + 5);
  if ( a2 != ((*(_BYTE *)(v3 + 31) & 0xC0) == 64) )
  {
    *(_QWORD *)(v3 + 320) = 0LL;
    if ( AreUserModeMenusEnabled() )
    {
      Menus::SetWindowMenu(a1, 0LL);
    }
    else
    {
      SetOrClrWF(0, a1, 1u, 0);
      UnlockWndMenuWorker(a1, 0);
    }
  }
}
