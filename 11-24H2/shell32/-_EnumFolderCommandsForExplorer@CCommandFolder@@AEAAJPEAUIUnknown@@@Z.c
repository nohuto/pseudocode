/*
 * XREFs of ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F3C8
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800D2F6C (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18012ED04 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18012EE58 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013AEA4 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18013B008 (-_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1801D2998 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F0C8 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x18039F554 (-_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z.c)
 *     ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x18039F8A8 (-_UnduplicateCommands@CCommandFolder@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCommandFolder::_EnumFolderCommandsForExplorer(
        CCommandFolder *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  const struct _GUID *v5; // r8
  unsigned int v6; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  struct IEnumExplorerCommand *v11; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v11 = 0LL;
  punk = 0LL;
  if ( (int)CCommandFolder::_GetView(this, a2, a3, (void **)&punk) >= 0 )
  {
    IUnknown_QueryService(punk, &IID_IShellFolderViewCB, &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, &ppvOut);
    v10 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl[1].Release)(
           punk,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v10) >= 0 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL))(
             v10,
             0LL,
             &GUID_64961751_0835_43c0_8ffe_d57686530e64,
             &v9) >= 0 )
        (*(void (__fastcall **)(__int64, struct IUnknown *, GUID *, struct IEnumExplorerCommand **))(*(_QWORD *)v9 + 24LL))(
          v9,
          a2,
          &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
          &v11);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  }
  CCommandFolder::_AppendOrganizeCommand(this, a2);
  if ( ppvOut )
    CCommandFolder::_EnumLegacyCommands(this, (struct IShellFolderViewCB *)ppvOut);
  CCommandFolder::_AppendFolderTypeCommands(this, a2, v5);
  if ( v11 )
    CCommandFolder::_AppendCommands(this, v11);
  CCommandFolder::_UnduplicateCommands(this);
  CCommandFolder::_AdjustPosition(this);
  CCommandFolder::_AppendRightSideCommands(this, a2);
  v6 = *((_DWORD *)this + 20) == 0 ? 0x80004005 : 0;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return v6;
}
