/*
 * XREFs of ??_E?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@?$CTSmartObj@PEAVCConfirmConflictItem@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ
 */

char **__fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vector deleting destructor'(
        char **a1,
        char a2)
{
  *a1 = (char *)&CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vftable';
  CTSmartObj<CConfirmConflictItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(a1 + 2);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return a1;
}
