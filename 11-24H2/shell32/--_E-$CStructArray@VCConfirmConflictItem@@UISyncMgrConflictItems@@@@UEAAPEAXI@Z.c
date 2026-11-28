/*
 * XREFs of ??_E?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAPEAXI@Z @ 0x1803FD3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCConfirmConflictItem@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x1803FDF40 (-Release@-$CTSmartObj@PEAVCConfirmConflictItem@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 */

char *__fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vector deleting destructor'(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vftable';
  CTSmartObj<CConfirmConflictItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(a1 + 16);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
