/*
 * XREFs of ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CCommandFolder::CExplorerCommandInfo *__fastcall CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
        CCommandFolder::CExplorerCommandInfo *this,
        struct IExplorerCommand *a2,
        int a3)
{
  CCommandFolder::CExplorerCommandInfo *result; // rax

  *(_QWORD *)this = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IExplorerCommand *))a2->lpVtbl->AddRef)(a2);
  }
  *((_DWORD *)this + 3) = 0;
  result = this;
  *((_DWORD *)this + 2) = a3;
  return result;
}
