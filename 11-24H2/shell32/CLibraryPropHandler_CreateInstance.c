/*
 * XREFs of CLibraryPropHandler_CreateInstance @ 0x18051D4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180519290 (-QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CManageLibraryLocationBase@@UEAAKXZ @ 0x180519690 (-Release@CManageLibraryLocationBase@@UEAAKXZ.c)
 */

__int64 __fastcall CLibraryPropHandler_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CManageLibraryLocationBase *v6; // rax
  CManageLibraryLocationBase *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CManageLibraryLocationBase *)operator new(0x400uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 40) = 0LL;
    *((_QWORD *)v6 + 41) = 0LL;
    *((_QWORD *)v6 + 46) = 0LL;
    *((_QWORD *)v6 + 47) = 0LL;
    *((_DWORD *)v6 + 96) = 1;
    *(_QWORD *)v6 = &CLibraryPropHandler::`vftable'{for `ICommDlgBrowser'};
    *((_QWORD *)v6 + 1) = &CLibraryPropHandler::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v6 + 2) = &CLibraryPropHandler::`vftable'{for `IDispatch'};
    *((_QWORD *)v6 + 3) = &CLibraryPropHandler::`vftable'{for `CSaveLocationPropertyBag'};
    *((_QWORD *)v6 + 49) = &CLibraryPropHandler::`vftable'{for `IShellPropSheetExt'};
    *((_QWORD *)v6 + 50) = &CLibraryPropHandler::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v6 + 51) = &CLibraryPropHandler::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 52) = &CLibraryPropHandler::`vftable'{for `INamespaceWalkCB2'};
    *((_QWORD *)v6 + 127) = 0LL;
    *((_QWORD *)v6 + 126) = 0LL;
    *((_QWORD *)v6 + 127) = 0LL;
    *((_QWORD *)v6 + 125) = 0LL;
    Interface = CLibraryPropHandler::QueryInterface(v6, a2, a3);
    CManageLibraryLocationBase::Release(v7);
  }
  return Interface;
}
