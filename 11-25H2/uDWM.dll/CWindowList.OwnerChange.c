/*
 * XREFs of ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OwnerChange(CWindowList *this, struct IDwmWindow *a2, struct IDwmWindow *a3)
{
  unsigned __int32 v6; // edi
  struct CWindowData *v7; // rbx
  struct CWindowData *v9; // r8
  signed __int32 v10; // eax
  struct CWindowData *v11; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+68h] [rbp+20h]

  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 0;
  v11 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, a3 == 0LL, &v11);
  v7 = v11;
  if ( v11 )
  {
    v9 = 0LL;
    v11 = 0LL;
    if ( a3 )
    {
      CWindowList::GetSyncedWindowData(this, a3, 0, &v11);
      v9 = v11;
    }
    v10 = CWindowList::SetOwner(this, v7, v9);
    v6 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x131Eu, 0LL);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v6;
}
