/*
 * XREFs of CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl(void)_long___cdecl(int)_
 * Callers:
 *     CNavPaneExpandToCurrentFolderCommand_CreateInstance
 *     CNavPaneShowAllFoldersCommand_CreateInstance
 *     CNavPaneShowLibrariesCommand_CreateInstance
 *     NavPaneShowNetworkCommand_CreateInstance
 *     NavPaneShowThisPCCommand_CreateInstance
 * Callees:
 *     ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl_void__long___cdecl_int__(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  CExplorerCommandBase *v8; // rax
  CExplorerCommandBase *v9; // rbx
  unsigned int v10; // ebx
  CExplorerCommandBase *v12; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = (CExplorerCommandBase *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v12 = v8;
  if ( v8 )
  {
    CExplorerCommandBase::CExplorerCommandBase(v8, &GUID_NULL, 0LL, 0LL, 0LL, 0, 0, 0);
    *(_QWORD *)v9 = &CNavPaneOptionCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v9 + 2) = &CNavPaneOptionCommand::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v9 + 10) = a1;
    *((_QWORD *)v9 + 11) = a2;
    v12 = v9;
    ((void (__fastcall *)(CExplorerCommandBase *))*(&CNavPaneOptionCommand::`vftable'{for `CObjectWithSite'} + 1))(v9);
  }
  else
  {
    v9 = 0LL;
    v12 = 0LL;
  }
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(CExplorerCommandBase *, __int64, _QWORD *))v9)(v9, a3, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return v10;
}
