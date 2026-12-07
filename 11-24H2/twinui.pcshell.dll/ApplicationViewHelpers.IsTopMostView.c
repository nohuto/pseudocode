/*
 * XREFs of ?IsTopMostView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 */

char __fastcall ApplicationViewHelpers::IsTopMostView(
        __int64 (__fastcall ***this)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        struct IApplicationView *a2)
{
  char v2; // bl
  HWND WindowForView; // rax

  v2 = 0;
  WindowForView = ApplicationViewHelpers::GetWindowForView(this, a2);
  if ( WindowForView )
  {
    return (GetWindowLongPtrW(WindowForView, -20) & 8) != 0;
  }
  return v2;
}
