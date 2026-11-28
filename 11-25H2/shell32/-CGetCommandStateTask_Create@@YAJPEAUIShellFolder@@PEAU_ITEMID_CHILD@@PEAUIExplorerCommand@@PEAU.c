/*
 * XREFs of ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x18035F668
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18005EA18 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x180013ABC (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z @ 0x180360450 (-SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGetCommandStateTask_Create(
        struct IShellFolder *a1,
        struct _ITEMID_CHILD *a2,
        struct IExplorerCommand *a3,
        struct IShellItemArray *a4,
        struct IUnknown *a5,
        const struct _GUID *a6,
        HWND a7,
        unsigned int a8,
        struct IFrameWorkItem **a9)
{
  int v12; // edi
  CFrameWorkItem *v13; // rax
  CFrameWorkItem *v14; // rbx
  struct IShellFolder *v15; // rdx

  v12 = -2147024882;
  *a9 = 0LL;
  v13 = (CFrameWorkItem *)operator new(0x98uLL);
  v14 = v13;
  if ( v13 )
  {
    memset_0(v13, 0, 0x98uLL);
    CFrameWorkItem::CFrameWorkItem(v14);
    *(_QWORD *)v14 = &CGetCommandStateTask::`vftable';
    *((_QWORD *)v14 + 11) = 0LL;
    *((_QWORD *)v14 + 12) = 0LL;
    v12 = CGetCommandStateTask::SetData(v14, v15, a2, a3, a4, a5, a6, a7, a8);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CFrameWorkItem *, GUID *, struct IFrameWorkItem **))v14)(
              v14,
              &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
              a9);
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
