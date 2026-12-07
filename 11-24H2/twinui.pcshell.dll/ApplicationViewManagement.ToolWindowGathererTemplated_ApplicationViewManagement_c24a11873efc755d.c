/*
 * XREFs of ?CheckBorderWindowAttributes@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@CAJUtagRECT@@PEAUHWND__@@W4BorderWindowAlignment@12@PEAW4Alignment@2@@Z
 * Callers:
 *     ?Finalize@ChromeWindowGatherer@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@QEAAJAEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@@Z
 * Callees:
 *     ?CheckBorderWindowAlignment@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@CAJUtagRECT@@PEAUHWND__@@W4BorderWindowAlignment@12@PEAW4Alignment@2@@Z
 */

__int64 __fastcall ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::CheckBorderWindowAttributes(
        __int64 *a1,
        HWND a2,
        __int64 a3,
        _DWORD *a4)
{
  int WindowLongPtrW; // eax
  HWND Window; // rax
  RECT v10; // [rsp+20h] [rbp-18h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a2, -16);
  if ( (WindowLongPtrW & 0x10000000) == 0 )
  {
    return 2147500037LL;
  }
  if ( (*(_QWORD *)&WindowLongPtrW & 0xC70000LL) != 0 )
  {
    return 2147500037LL;
  }
  if ( (GetWindowLongPtrW(a2, -20) & 0x80080) != 0x80080 )
  {
    return 2147500037LL;
  }
  Window = GetWindow(a2, 4u);
  if ( Window && IsWindowVisible(Window) )
  {
    return 2147500037LL;
  }
  else
  {
    return ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::CheckBorderWindowAlignment(
             &v10,
             a2,
             0,
             a4,
             *a1);
  }
}
