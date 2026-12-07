/*
 * XREFs of ?SetSystemBackdropType@CWindowList@@UEAAJPEAUIDwmWindow@@W4SYSTEMBACKDROP_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?OnSystemBackdropUpdated@CWindowData@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SetSystemBackdropType(CWindowList *a1, struct IDwmWindow *a2, int a3)
{
  CWindowData *v6; // rcx
  struct CWindowData *v8; // [rsp+58h] [rbp+20h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v8 = 0LL;
  CWindowList::GetSyncedWindowData(a1, a2, 1, &v8);
  v6 = v8;
  if ( v8 && *((_DWORD *)v8 + 51) != a3 )
  {
    *((_DWORD *)v8 + 51) = a3;
    CWindowData::OnSystemBackdropUpdated(v6);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
