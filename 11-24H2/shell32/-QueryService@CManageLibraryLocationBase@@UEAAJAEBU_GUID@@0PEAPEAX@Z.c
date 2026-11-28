/*
 * XREFs of ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180519460
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ?Release@CContextMenuExtensionImpl@@UEAAKXZ @ 0x1801A54F0 (-Release@CContextMenuExtensionImpl@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuExtensionImpl@@QEAA@XZ @ 0x1802692B4 (--0CContextMenuExtensionImpl@@QEAA@XZ.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805193A0 (-QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CManageLibraryLocationBase::QueryService(
        unsigned int (__fastcall ***this)(char *, struct _GUID *, void **),
        struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int Interface; // ebx
  _QWORD *v8; // rcx
  CContextMenuExtensionImpl *v9; // rdi
  int v10; // r9d
  __int64 v11; // r10

  *a4 = 0LL;
  Interface = -2147467262;
  if ( _(a2, &IID_ICommDlgBrowser) )
  {
    return (**(this - 1))((char *)this - 8, a3, a4);
  }
  else if ( _(v8, &SID_SShellFolderViewCM) )
  {
    v9 = (CContextMenuExtensionImpl *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      ((void (__fastcall *)(char *))(*(this - 1))[16])((char *)this - 8);
      CContextMenuExtensionImpl::CContextMenuExtensionImpl(v9);
      *(_QWORD *)v9 = &CLibraryPropSheetItemContextMenu::`vftable'{for `IContextMenu3'};
      *((_QWORD *)v9 + 1) = &CLibraryPropSheetItemContextMenu::`vftable'{for `IShellExtInit'};
      *((_QWORD *)v9 + 2) = &CLibraryPropSheetItemContextMenu::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v9 + 7) = &CLibraryPropSheetItemContextMenu::`vftable';
      *((_QWORD *)v9 + 8) = this - 1;
      *((_DWORD *)v9 + 18) = v10;
      *((_QWORD *)v9 + 10) = v11;
      ((void (__fastcall *)(char *))(*(this - 1))[1])((char *)this - 8);
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      Interface = CLibraryPropSheetItemContextMenu::QueryInterface(v9, a3, a4);
      CContextMenuExtensionImpl::Release(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return Interface;
}
