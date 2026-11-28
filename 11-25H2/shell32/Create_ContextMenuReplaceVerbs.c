/*
 * XREFs of Create_ContextMenuReplaceVerbs @ 0x180544F98
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180530830 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x18018B0A4 (-Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x180543114 (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     ?Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z @ 0x180543C34 (-Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Create_ContextMenuReplaceVerbs(
        struct IContextMenu *a1,
        struct IContextMenu *a2,
        const struct REPLACEVERB *a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  int v10; // edi
  CContextMenuOnContextMenuArray *v11; // rax
  CContextMenuOnContextMenuArray *v12; // rbx
  struct IContextMenu *v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (CContextMenuOnContextMenuArray *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v11);
    *((_QWORD *)v12 + 27) = 0LL;
    *((_DWORD *)v12 + 56) = 0;
    *((_QWORD *)v12 + 29) = 0LL;
    *((_QWORD *)v12 + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v12 = &CContextMenuReplaceVerb::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v12 + 2) = &CContextMenuReplaceVerb::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v12 + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
    *((_QWORD *)v12 + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
    *((_QWORD *)v12 + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
    v10 = CContextMenuReplaceVerb::Init(v12, a3, a4);
    if ( v10 >= 0 )
    {
      v14[0] = a1;
      v14[1] = a2;
      v10 = CContextMenuOnContextMenuArray::Initialize(v12, v14);
      if ( v10 >= 0 )
        v10 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, GUID *, _QWORD *))v12)(
                v12,
                &GUID_000214e4_0000_0000_c000_000000000046,
                a6);
    }
    (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
