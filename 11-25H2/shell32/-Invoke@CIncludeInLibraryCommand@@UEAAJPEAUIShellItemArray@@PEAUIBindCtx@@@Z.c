/*
 * XREFs of ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052ED10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1801459B4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x18052FCEC (s_GetShellItemBasedOnSelectionModel.c)
 *     CreateLibraryFromLocationAsync @ 0x180534494 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1805345D4 (LibraryAddLocationWithUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIncludeInLibraryCommand::Invoke(
        CIncludeInLibraryCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT ShellItemBasedOnSelectionModel; // ebx
  __int64 v5; // r8
  int v7; // [rsp+30h] [rbp-40h]
  HWND phwnd; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-28h] BYREF
  void *v10; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  v9 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, *((_QWORD *)this - 1), 7LL, &v9);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    v7 = 1;
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v5, 2, (__int64)v9, *((IUnknown **)this - 1), v7);
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
    if ( *((_QWORD *)this + 2) )
    {
      WinSqmSetDWORD(0LL, 6578LL, 7LL);
      ShellItemBasedOnSelectionModel = LibraryAddLocationWithUI(
                                         phwnd,
                                         *((struct IUnknown **)this - 1),
                                         *((IUnknown **)this + 2),
                                         v9,
                                         0LL);
    }
    else
    {
      ppvOut = 0LL;
      ShellItemBasedOnSelectionModel = IUnknown_QueryService(
                                         *((IUnknown **)this - 1),
                                         &IID_INameSpaceTreeControl,
                                         &GUID_028212a3_b627_47e9_8856_c14265554e4f,
                                         &ppvOut);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 7LL);
        ShellItemBasedOnSelectionModel = CreateLibraryFromLocationAsync(phwnd, (struct IUnknown *)ppvOut, v9, 0LL);
        if ( ShellItemBasedOnSelectionModel >= 0 )
        {
          v10 = 0LL;
          ShellItemBasedOnSelectionModel = IUnknown_QueryService(
                                             *((IUnknown **)this - 1),
                                             &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
                                             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
                                             &v10);
          if ( ShellItemBasedOnSelectionModel >= 0 )
            ShellItemBasedOnSelectionModel = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 24LL))(
                                               v10,
                                               6LL);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
