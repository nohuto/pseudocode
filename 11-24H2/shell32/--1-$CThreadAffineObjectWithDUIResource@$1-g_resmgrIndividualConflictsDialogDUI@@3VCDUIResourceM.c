/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x180499408
 * Callers:
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$0 @ 0x1805F2CC6 (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$0.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1801518DC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrIndividualConflictsDialogDUI>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrIndividualConflictsDialogDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrIndividualConflictsDialogDUI);
    *a1 = -2147024875;
  }
}
