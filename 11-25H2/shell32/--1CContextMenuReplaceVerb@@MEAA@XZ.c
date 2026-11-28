/*
 * XREFs of ??1CContextMenuReplaceVerb@@MEAA@XZ @ 0x1805433E8
 * Callers:
 *     ??_GCContextMenuReplaceVerb@@MEAAPEAXI@Z @ 0x180543608 (--_GCContextMenuReplaceVerb@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CContextMenuReplaceVerb::~CContextMenuReplaceVerb(CContextMenuReplaceVerb *this)
{
  int v1; // ebp
  HLOCAL *v2; // rdi
  __int64 v4; // rsi
  HMENU v5; // rcx

  v1 = 0;
  v2 = (HLOCAL *)((char *)this + 216);
  *(_QWORD *)this = &CContextMenuReplaceVerb::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuReplaceVerb::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  if ( *((int *)this + 56) > 0 )
  {
    v4 = 0LL;
    do
    {
      LocalFree(*(HLOCAL *)((char *)*v2 + v4));
      LocalFree(*(HLOCAL *)((char *)*v2 + v4 + 8));
      ++v1;
      v4 += 24LL;
    }
    while ( v1 < *((_DWORD *)this + 56) );
  }
  LocalFree(*v2);
  v5 = (HMENU)*((_QWORD *)this + 29);
  if ( v5 )
    DestroyMenu(v5);
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
