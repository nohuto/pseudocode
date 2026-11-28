/*
 * XREFs of Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x180534734
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F01D0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x180421850 (-ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x180191D94 (-Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801CB3BC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x180532B54 (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(
        struct IContextMenu **a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  CContextMenuOnContextMenuArray *v6; // rax
  CContextMenuOnContextMenuArray *v7; // rbx
  int v8; // edi
  unsigned int v9; // esi
  HDSA *v10; // r14
  HDSA v11; // rax

  *a4 = 0LL;
  v6 = (CContextMenuOnContextMenuArray *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v6);
    *((_QWORD *)v7 + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v7 = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v7 + 2) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
    *((_QWORD *)v7 + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
    *((_QWORD *)v7 + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
    `vector constructor iterator'(
      (char *)v7 + 216,
      8LL,
      5LL,
      (void (__fastcall *)(char *))CDSA<MENUIDMAP>::`default constructor closure');
    v8 = CContextMenuOnContextMenuArray::Initialize(v7, a1);
    if ( v8 >= 0 )
    {
      v9 = 0;
      v10 = (HDSA *)((char *)v7 + 216);
      while ( v9 < 5 )
      {
        v11 = DSA_Create(164, 4);
        *v10 = v11;
        if ( !v11 )
        {
          v8 = -2147024882;
          goto LABEL_10;
        }
        ++v9;
        ++v10;
      }
    }
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a4);
LABEL_10:
    (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
