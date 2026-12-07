/*
 * XREFs of ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ
 * Callers:
 *     ??_GCLibraryPropSheetItemContextMenu@@MEAAPEAXI@Z
 * Callees:
 *     ??1CContextMenuExtensionImpl@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLibraryPropSheetItemContextMenu::~CLibraryPropSheetItemContextMenu(
        CLibraryPropSheetItemContextMenu *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CLibraryPropSheetItemContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLibraryPropSheetItemContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLibraryPropSheetItemContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = &CLibraryPropSheetItemContextMenu::`vftable';
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
