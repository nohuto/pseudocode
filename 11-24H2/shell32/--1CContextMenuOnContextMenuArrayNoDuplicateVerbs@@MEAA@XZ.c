/*
 * XREFs of ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x180532CD8
 * Callers:
 *     ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z @ 0x180532F88 (--_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18052D724 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        DWORD a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void (*a4)(void *))
{
  char *v5; // rbp
  unsigned int v6; // esi
  HDSA *v7; // rbx

  *(_QWORD *)this = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IContextMenu3'};
  v5 = (char *)this + 216;
  v6 = 0;
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  v7 = (HDSA *)((char *)this + 216);
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  do
  {
    if ( *v7 )
    {
      DSA_Destroy(*v7);
      *v7 = 0LL;
    }
    ++v6;
    ++v7;
  }
  while ( v6 < 5 );
  `vector destructor iterator'(v5, a2, a3, a4);
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
