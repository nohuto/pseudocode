/*
 * XREFs of ?CreateWindowTarget@CWindowList@@UEAAJPEAUIDwmWindow@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::CreateWindowTarget(CWindowList *this, struct IDwmWindow *a2, __int64 a3)
{
  CTopLevelWindow *v6; // rcx
  signed __int32 WindowTarget; // eax
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp-18h] BYREF
  struct CWindowData *v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v11 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v11);
  if ( v11 && (v6 = (CTopLevelWindow *)*((_QWORD *)v11 + 55)) != 0LL )
  {
    WindowTarget = CTopLevelWindow::CreateWindowTarget(v6, a3);
    v8 = WindowTarget;
    if ( WindowTarget < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, WindowTarget, 0xC55u, 0LL);
    }
  }
  else
  {
    v8 = -2147467261;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80004003, 0xC52u, 0LL);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v10);
  return v8;
}
