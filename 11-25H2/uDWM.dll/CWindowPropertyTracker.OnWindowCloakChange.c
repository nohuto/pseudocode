/*
 * XREFs of ?OnWindowCloakChange@CWindowPropertyTracker@@QEAAJPEBVCStoryboard@@PEBVCWindowData@@_N2@Z
 * Callers:
 *     ?OnWindowCloakChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@_N1PEA_N@Z
 * Callees:
 *     ?_EnsureRecordExists@CWindowPropertyTracker@@AEAAJPEBVCStoryboard@@PEBVCWindowData@@PEAH@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowPropertyTracker::OnWindowCloakChange(
        CWindowPropertyTracker *this,
        const struct CStoryboard *a2,
        HWND *a3,
        char a4,
        bool a5)
{
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // r8
  CTopLevelWindow *v12; // rcx
  int v14; // [rsp+30h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+38h] [rbp-10h]

  v15 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v14 = 0;
  v9 = CWindowPropertyTracker::_EnsureRecordExists(this, a2, a3, &v14);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xEu, 0LL);
  }
  else
  {
    v11 = (unsigned int)v14;
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)this + 8LL * (unsigned int)v14) + 100LL) = a4;
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)this + 8 * v11) + 156LL) = a5;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 8 * v11) + 40LL) |= 1u;
    v12 = (CTopLevelWindow *)a3[55];
    if ( v12 )
    {
      CTopLevelWindow::UpdateAccent(v12, a4 ^ 1);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v10;
}
