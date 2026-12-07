/*
 * XREFs of ??1CResultsMenuWrap@@EEAA@XZ
 * Callers:
 *     ??_GCResultsMenuWrap@@EEAAPEAXI@Z
 * Callees:
 *     ??1CContextMenuForwarder@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CResultsMenuWrap::~CResultsMenuWrap(CResultsMenuWrap *this)
{
  *(_QWORD *)this = &CResultsMenuWrap::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 16LL))(*((_QWORD *)this + 17));
  CContextMenuForwarder::~CContextMenuForwarder(this);
}
