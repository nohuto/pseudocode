/*
 * XREFs of ??_G?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@?$CTSmartObj@PEAVCConfirmConflictResultInfo@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ
 */

char **__fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`scalar deleting destructor'(
        char **a1,
        char a2)
{
  *a1 = (char *)&CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`vftable';
  CTSmartObj<CConfirmConflictResultInfo *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(a1 + 2);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return a1;
}
