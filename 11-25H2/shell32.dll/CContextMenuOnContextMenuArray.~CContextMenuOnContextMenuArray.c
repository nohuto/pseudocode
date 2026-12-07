/*
 * XREFs of ??1CContextMenuOnContextMenuArray@@MEAA@XZ
 * Callers:
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ
 *     ??1CContextMenuReplaceVerb@@MEAA@XZ
 *     ??_GCContextMenuOnContextMenuArray@@MEAAPEAXI@Z
 * Callees:
 *     ??1CObjectWithSite@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(CContextMenuOnContextMenuArray *this)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx

  v1 = 0LL;
  *(_QWORD *)this = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArray::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  for ( *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
        (unsigned int)v1 < *((_DWORD *)this + 14);
        v1 = (unsigned int)(v1 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + v1 + 11) + 16LL))(*((_QWORD *)this + v1 + 11));
    v3 = *((_QWORD *)this + v1 + 16);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    v4 = *((_QWORD *)this + v1 + 21);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  CObjectWithSite::~CObjectWithSite((CContextMenuOnContextMenuArray *)((char *)this + 16));
}
