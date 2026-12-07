/*
 * XREFs of ?WindowMinimizing@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::WindowMinimizing(CWindowList *this, struct IDwmWindow *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  struct CWindowData *v7; // [rsp+40h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v7 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v7);
  if ( v7 && (*((_DWORD *)v7 + 29) & 0x20000000) == 0 )
  {
    CWindowData::SnapshotWindow((struct CWindowSnapshot **)v7, v4, v5);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v8);
  return 0LL;
}
