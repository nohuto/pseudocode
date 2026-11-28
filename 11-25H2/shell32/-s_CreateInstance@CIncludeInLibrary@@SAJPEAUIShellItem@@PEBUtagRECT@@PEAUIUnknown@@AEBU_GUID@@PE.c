/*
 * XREFs of ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180528320
 * Callers:
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AE8D0 (-_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x180527410 (-Release@CIncludeInLibrary@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIncludeInLibrary::s_CreateInstance(
        struct IShellItem *a1,
        const struct tagRECT *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  char *v8; // rax
  char *v9; // rbx
  unsigned int v10; // edi

  *ppv = 0LL;
  v8 = (char *)operator new(0x68uLL);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
    *((_QWORD *)v8 + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
    *((_QWORD *)v8 + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
    *((_DWORD *)v8 + 6) = 1;
    *((_QWORD *)v8 + 7) = a1;
    ((void (__fastcall *)(struct IShellItem *))a1->lpVtbl->AddRef)(a1);
    *(struct tagRECT *)(v9 + 40) = *a2;
    IUnknown_QueryService(a3, &IID_INameSpaceTreeControl, &GUID_028212a3_b627_47e9_8856_c14265554e4f, (void **)v9 + 10);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = QISearch(v9, &`CIncludeInLibrary::QueryInterface'::`2'::qit, &GUID_b4db1657_70d7_485e_8e3e_6fcb5a5c1802, ppv);
    CIncludeInLibrary::Release((CIncludeInLibrary *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
