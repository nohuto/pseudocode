/*
 * XREFs of ?GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::GetState(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  *a4 = 1;
  if ( *((_QWORD *)this + 9) )
  {
    return CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
             (CExplorerCommandOverCommandStoreVerbList *)((char *)this - 16),
             a2,
             a3,
             a4,
             0LL);
  }
  else
  {
    return 2147549183LL;
  }
}
