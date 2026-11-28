/*
 * XREFs of ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1803EB080
 * Callers:
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EDDB8 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x1803EC950 (-Release@CMergedFldrContextMenu@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFldrContextMenu_CreateInstance(
        _QWORD *a1,
        struct IContextMenu *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **ppv)
{
  unsigned int v9; // edi
  _QWORD **v10; // rax
  _QWORD **v11; // rbx

  v9 = -2147024882;
  v10 = (_QWORD **)operator new(0x38uLL);
  v11 = v10;
  if ( v10 )
  {
    *v10 = &CMergedFldrContextMenu::`vftable'{for `IContextMenu3'};
    v10[1] = &CMergedFldrContextMenu::`vftable'{for `IObjectWithSite'};
    *((_DWORD *)v10 + 4) = 1;
    v10[3] = &a2->lpVtbl;
    v10[4] = &a3->lpVtbl;
    v10[6] = a1;
    ((void (__fastcall *)(struct IContextMenu *))a2->lpVtbl->AddRef)(a2);
    (*(void (__fastcall **)(_QWORD *))(*v11[4] + 8LL))(v11[4]);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = QISearch(v11, &`CMergedFldrContextMenu::QueryInterface'::`2'::qit, a4, ppv);
    CMergedFldrContextMenu::Release((CMergedFldrContextMenu *)v11);
  }
  return v9;
}
