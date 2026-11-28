/*
 * XREFs of ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x1802B0B14
 * Callers:
 *     CBurnExecute_CreateInstance @ 0x1802B1760 (CBurnExecute_CreateInstance.c)
 *     CCloseWindowExecute_CreateInstance @ 0x1802B1780 (CCloseWindowExecute_CreateInstance.c)
 *     CIncludeInLibraryExecute_CreateInstance @ 0x1802B19C0 (CIncludeInLibraryExecute_CreateInstance.c)
 *     CInvertSelectionExecute_CreateInstance @ 0x1802B19E0 (CInvertSelectionExecute_CreateInstance.c)
 *     CMenuBarExecute_CreateInstance @ 0x1802B1A00 (CMenuBarExecute_CreateInstance.c)
 *     COpenSearchViewSiteExecute_CreateInstance @ 0x1802B1AB0 (COpenSearchViewSiteExecute_CreateInstance.c)
 *     CRenameExecute_CreateInstance @ 0x1802B1F90 (CRenameExecute_CreateInstance.c)
 *     CSelectAllExecute_CreateInstance @ 0x1802B2070 (CSelectAllExecute_CreateInstance.c)
 *     CSelectNoneExecute_CreateInstance @ 0x1802B20B0 (CSelectNoneExecute_CreateInstance.c)
 *     CTopViewRestoreDefaultExecute_CreateInstance @ 0x18031A680 (CTopViewRestoreDefaultExecute_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1802470A8 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExecuteCommon::s_CreateInstance(
        int (*a1)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *),
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v6; // edi
  CExecuteCommandBase *v7; // rax
  CExecuteCommandBase *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CExecuteCommandBase *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v7);
    *((_QWORD *)v8 + 14) = a1;
    *((_QWORD *)v8 + 2) = &CExecuteCommon::`vftable'{for `IExecuteCommand'};
    *((_QWORD *)v8 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v8 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
    *(_QWORD *)v8 = &CExecuteOpenSearchDescription::`vftable'{for `CObjectWithSite'};
    v6 = ((__int64 (__fastcall *)(CExecuteCommandBase *, const struct _GUID *, void **))CExecuteOpenSearchDescription::`vftable'{for `CObjectWithSite'})(
           v8,
           a2,
           a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
