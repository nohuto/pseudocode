/*
 * XREFs of ??1?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ @ 0x1802BE028
 * Callers:
 *     ??1CIconCache@@AEAA@XZ @ 0x1802BE094 (--1CIconCache@@AEAA@XZ.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x1802BE0EC (--1CRecoveryTable@@QEAA@XZ.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803B69B8 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 *     _CRegistryVerbsContextMenu::_AreSelectionCommandsUniform_::_1_::dtor$0 @ 0x180607672 (_CRegistryVerbsContextMenu--_AreSelectionCommandsUniform_--_1_--dtor$0.c)
 * Callees:
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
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
