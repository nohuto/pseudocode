/*
 * XREFs of ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ActivateLivePreview@CDesktopManager@@SAJPEAULivePreviewRequest@@@Z
 *     ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?HandleKeystateFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 *     ?UpdateTabletMode@CDesktopManager@@QEAAJH@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopManager::HandleThreadMessage(int a1, HWND a2, int a3)
{
  HWND LastActivePopup; // rdi
  HWND Ancestor; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+20h] BYREF

  LastActivePopup = a2;
  switch ( a1 )
  {
    case 1027:
      if ( !IsWindowEnabled(a2) )
      {
        Ancestor = GetAncestor(LastActivePopup, 3u);
        LastActivePopup = GetLastActivePopup(Ancestor);
      }
      SwitchToThisWindow(LastActivePopup, 1);
      break;
    case 1029:
      v8 = &CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      CDesktopManager::ActivateLivePreview((struct LivePreviewRequest *)LastActivePopup);
      goto LABEL_8;
    case 1031:
      CContactManager::HandleFlickFeedbackMessage(
        *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
        a2 != 0LL,
        a3);
      return;
    case 1032:
      CContactManager::HandleKeystateFeedbackMessage(
        *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
        a2 != 0LL,
        a3);
      return;
    case 1033:
      v8 = &CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      CDesktopManager::InitializeComObjects((__int64 **)CDesktopManager::s_pDesktopManagerInstance, v5, v6, v7);
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v8);
      return;
    case 1025:
      v8 = &CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      CDesktopManager::UpdateTabletMode(CDesktopManager::s_pDesktopManagerInstance, (int)LastActivePopup);
LABEL_8:
      LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
      break;
  }
}
