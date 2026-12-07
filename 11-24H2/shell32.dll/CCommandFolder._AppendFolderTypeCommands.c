/*
 * XREFs of ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z
 *     ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCommandFolder::_AppendFolderTypeCommands(
        CCommandFolder *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  int View; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  struct IEnumExplorerCommand *v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v12; // [rsp+58h] [rbp-18h] BYREF

  punk = 0LL;
  View = CCommandFolder::_GetView(this, a2, a3, (void **)&punk);
  if ( View >= 0 )
  {
    ppidl = 0LL;
    View = SHGetIDListFromObject(punk, &ppidl);
    if ( View >= 0 )
    {
      v12 = 0LL;
      View = GetShellFolderType(ppidl, &v12);
      if ( View >= 0 )
      {
        v10 = 0LL;
        View = SHGetFolderTypeDescription(
                 (__int64)&v12,
                 (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                 (__int64)&v10);
        if ( View >= 0 )
        {
          v9 = 0LL;
          View = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, &v9);
          if ( View >= 0 )
          {
            v8 = 0LL;
            View = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, GUID *, struct IEnumExplorerCommand **))(*(_QWORD *)v9 + 24LL))(
                     v9,
                     a2,
                     &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     &v8);
            if ( View >= 0 )
            {
              View = CCommandFolder::_AppendCommands(this, v8);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
      }
      ILFree(ppidl);
    }
  }
  if ( punk )
  {
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)View;
}
