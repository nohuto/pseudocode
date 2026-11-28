/*
 * XREFs of ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x180560C7C
 * Callers:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x180560D60 (--_GCFolderItemsMultiLevel@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x180562C70 (-Release@CFolder@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderItemsMultiLevel::~CFolderItemsMultiLevel(CFolderItemsMultiLevel *this)
{
  struct _DPA *v2; // rcx
  CFolder *v3; // rcx

  *(_QWORD *)this = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
  *((_QWORD *)this + 1) = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 2) = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
  *((_QWORD *)this + 5) = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)FreePidlCallBack, 0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 30) = 0;
  SafeRelease<IViewSettings>((__int64 *)this + 14);
  v3 = (CFolder *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    CFolder::Release(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
