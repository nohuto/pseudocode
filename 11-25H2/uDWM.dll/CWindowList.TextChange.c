/*
 * XREFs of ?TextChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnTitleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnWindowTitleChange@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 *     ?SetTitle@CWindowData@@QEAAJPEAGH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::TextChange(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // esi
  CWindowData *v5; // rbx
  int WindowText; // eax
  signed __int32 v7; // eax
  CTopLevelWindow *v8; // rcx
  CWindowIconic *v9; // rcx
  signed __int32 v11; // eax
  CWindowData *v12[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pString[256]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  v12[1] = (CWindowData *)&CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v12[0] = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 0, v12);
  v5 = v12[0];
  if ( v12[0] )
  {
    WindowText = InternalGetWindowText(*((HWND *)v12[0] + 5), pString, 256);
    v7 = CWindowData::SetTitle(v5, (char *)pString, WindowText);
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x1A01u, 0LL);
    }
    else
    {
      v8 = (CTopLevelWindow *)*((_QWORD *)v5 + 55);
      if ( v8 )
      {
        CTopLevelWindow::OnTitleUpdated(v8);
      }
      v9 = (CWindowIconic *)*((_QWORD *)v5 + 61);
      if ( v9 && (v11 = CWindowIconic::OnTitleUpdated(v9, 1), v4 = v11, v11 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x1A0Au, 0LL);
      }
      else
      {
        CLivePreview::OnWindowTitleChange(
          *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
          (unsigned __int16 **)v5);
      }
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
