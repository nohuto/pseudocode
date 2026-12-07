/*
 * XREFs of ??1?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ
 * Callers:
 *     ??1CIconCache@@AEAA@XZ
 *     ??1CRecoveryTable@@QEAA@XZ
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 *     _CRegistryVerbsContextMenu::_AreSelectionCommandsUniform_::_1_::dtor$0
 * Callees:
 *     DSA_Destroy
 */

BOOL __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::~CLookupTable<CNonFileTable,LOOKUP_ENTRY>(struct _DSA **a1)
{
  struct _DSA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = DSA_Destroy(v2);
    *a1 = 0LL;
  }
  return result;
}
