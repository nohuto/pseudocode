/*
 * XREFs of ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F0280
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1803F118C (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@P.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z @ 0x18006E7F8 (--0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x180191A70 (-AddRef@CResultsMenuCB@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExplorerSubCommandOverIContextMenu_CreateInstance(
        struct IUnknown *a1,
        int a2,
        char *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v8; // rsi
  void **v9; // rax
  __int64 v10; // rbx
  CResultsMenuCB *v11; // rcx
  int v12; // edi
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v8 = a5;
  *a5 = 0LL;
  v14 = 0LL;
  v9 = (void **)operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (__int64)v9;
  a5 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x268uLL);
    CExplorerCommandBase::CExplorerCommandBase((CExplorerCommandBase *)v10, &GUID_NULL, 0LL, 0LL, 0LL, 0, 0, 0);
    *(_QWORD *)v10 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v10 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    CResultsMenuCB::AddRef(v11);
    *(_QWORD *)v10 = &CExplorerSubCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v10 + 16) = &CExplorerSubCommandOverIContextMenu::`vftable'{for `IExplorerCommand2'};
    *(_QWORD *)(v10 + 608) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  v14 = v10;
  if ( v10 )
  {
    v12 = StringCchCopyW((char *)(v10 + 80), 260LL, a3);
    if ( v12 >= 0 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)(v10 + 608), a1);
      *(_DWORD *)(v10 + 600) = a2;
      v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v10)(
              v10,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              v8);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
  return (unsigned int)v12;
}
