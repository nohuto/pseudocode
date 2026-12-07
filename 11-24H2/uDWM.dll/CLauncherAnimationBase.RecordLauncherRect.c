/*
 * XREFs of ?RecordLauncherRect@CLauncherAnimationBase@@IEAAXXZ
 * Callers:
 *     ?OnEndTransitionRequest@CLauncherDismiss@@UEAAJXZ
 *     ?OnEndTransitionRequest@CLauncherLaunch@@UEAAJXZ
 * Callees:
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 */

void __fastcall CLauncherAnimationBase::RecordLauncherRect(_LIST_ENTRY *this)
{
  __int64 v2; // rax
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  _LIST_ENTRY *i; // rdx
  unsigned __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (unsigned int)GetDesktopID(1LL, (__int64)&v5) )
  {
    v2 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24);
    if ( *(_QWORD *)(v2 + 96) == v5 || *(_QWORD *)(v2 + 96) == -1LL )
    {
      WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                               v5);
      for ( i = WindowListForDesktop->Blink; i != WindowListForDesktop; i = i->Blink )
      {
        if ( ((__int64)i[46].Blink & 0xFFF) == 9 )
        {
          this[8] = i[3];
        }
      }
    }
  }
}
