/*
 * XREFs of ?ReparentingFromDesktop@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?OnGDISurfaceChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ReparentingFromDesktop(CWindowList *this, struct IDwmWindow *a2)
{
  CWindowList *v4; // rcx
  struct CWindowData *v5; // rdx
  char v7; // al
  struct CWindowData *v8; // [rsp+40h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+20h]

  v9 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v8 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v8);
  v5 = v8;
  if ( v8 )
  {
    v7 = *((_BYTE *)v8 + 737);
    if ( (v7 & 0x20) != 0 )
    {
      *((_BYTE *)v8 + 737) = v7 & 0xDF;
      CWindowList::OnGDISurfaceChange(v4, v5);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
