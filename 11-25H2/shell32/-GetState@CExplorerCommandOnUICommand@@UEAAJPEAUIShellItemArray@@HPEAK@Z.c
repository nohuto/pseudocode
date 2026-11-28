/*
 * XREFs of ?GetState@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801DF510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetState(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, __int64, unsigned int *))(**((_QWORD **)this + 4)
                                                                                              + 56LL))(
           *((_QWORD *)this + 4),
           a2,
           a3,
           a4);
}
