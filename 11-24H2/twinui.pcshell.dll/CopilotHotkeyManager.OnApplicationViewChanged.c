/*
 * XREFs of ?OnApplicationViewChanged@CopilotHotkeyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearFastpathRegistrationProperties@CopilotHotkeyManager@@AEAAXXZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 */

__int64 __fastcall CopilotHotkeyManager::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        int a3)
{
  HWND WindowForView; // rsi
  HWND Ptr; // rbp

  if ( a3 == 1 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
    AcquireSRWLockShared(a1 + 24);
    Ptr = (HWND)a1[69].Ptr;
    if ( a1 != (RTL_SRWLOCK *)-192LL )
    {
      ReleaseSRWLockShared(a1 + 24);
    }
    if ( Ptr == WindowForView )
    {
      CopilotHotkeyManager::ClearFastpathRegistrationProperties(a1 - 1);
    }
  }
  return 0LL;
}
