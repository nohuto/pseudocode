/*
 * XREFs of ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804D57F0
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804D65A0 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18001E8F8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800A8824 (-_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z @ 0x1804D6364 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSendToMenu::InvokeVerbOnWrappedMenu(CSendToMenu *this, const unsigned __int16 *a2)
{
  int VerbOnWrappedMenu; // ebx
  struct IShellItem *v5; // [rsp+30h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu((HMENU *)this, a2, &v5);
  if ( VerbOnWrappedMenu >= 0 )
  {
    phwnd = 0LL;
    GetWindowFromSite(*((IUnknown **)this + 1), &phwnd);
    VerbOnWrappedMenu = CSendToMenu::_InvokeDropOnShellItem(this, v5, phwnd, 0LL, 0);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  return (unsigned int)VerbOnWrappedMenu;
}
