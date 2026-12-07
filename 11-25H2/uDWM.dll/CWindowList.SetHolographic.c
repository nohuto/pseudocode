/*
 * XREFs of ?SetHolographic@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetHolographic@CTopLevelWindow@@QEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SetHolographic(CWindowList *this, struct IDwmWindow *a2, char a3)
{
  unsigned __int32 v6; // esi
  struct CWindowData *v7; // rdx
  CTopLevelWindow *v8; // rcx
  signed __int32 v10; // eax
  struct CWindowData *v11; // [rsp+78h] [rbp+20h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 0;
  v11 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v11);
  v7 = v11;
  if ( v11 )
  {
    *((_BYTE *)v11 + 741) = (2 * a3) | *((_BYTE *)v11 + 741) & 0xFD;
    v8 = (CTopLevelWindow *)*((_QWORD *)v7 + 55);
    if ( v8 )
    {
      v10 = CTopLevelWindow::SetHolographic(v8, a3);
      v6 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xC0Au, 0LL);
      }
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v6;
}
