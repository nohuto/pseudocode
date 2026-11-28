/*
 * XREFs of ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x1801AE030
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1801D2998 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F0C8 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CCommandFolder::CExplorerCommandInfo *__fastcall CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
        CCommandFolder::CExplorerCommandInfo *this,
        struct IExplorerCommand *a2,
        int a3)
{
  CCommandFolder::CExplorerCommandInfo *result; // rax

  *(_QWORD *)this = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IExplorerCommand *))a2->lpVtbl->AddRef)(a2);
  *((_DWORD *)this + 3) = 0;
  result = this;
  *((_DWORD *)this + 2) = a3;
  return result;
}
