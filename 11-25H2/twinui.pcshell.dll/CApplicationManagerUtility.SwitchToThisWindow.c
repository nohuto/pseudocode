/*
 * XREFs of ?SwitchToThisWindow@CApplicationManagerUtility@@YAXPEAUHWND__@@@Z
 * Callers:
 *     ?SetActiveApp@CApplicationManager@@UEAAJW4IAM_APPLICATION_REALM@@PEAUHWND__@@@Z
 *     ?SwitchToLastActiveApp@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?SwitchToThisApp@CClassicWindowManager@@UEAAJPEBG@Z
 * Callees:
 *     ?GetLastActiveVisiblePopupOrSelf@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@@Z
 */

void __fastcall CApplicationManagerUtility::SwitchToThisWindow(CApplicationManagerUtility *this, HWND a2)
{
  CApplicationManagerUtility *LastActiveVisiblePopupOrSelf; // rax

  LastActiveVisiblePopupOrSelf = CApplicationManagerUtility::GetLastActiveVisiblePopupOrSelf(this, a2);
  SwitchToThisWindow((HWND)LastActiveVisiblePopupOrSelf, 1);
}
