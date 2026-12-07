/*
 * XREFs of CmpCleanupKcbStack
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmpAssignKeySecurity
 *     CmpDoBuildVirtualStack
 *     CmpPartialPromoteSubkeys
 *     CmpPromoteKey
 *     CmpSetKeySecurity
 *     CmpSubtreeEnumeratorCleanup
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmRenameKey
 *     CmSaveKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 * Callees:
 *     CmSiFreeMemory
 */

void __fastcall CmpCleanupKcbStack(__int64 a1)
{
  struct _PRIVILEGE_SET *v1; // rcx

  v1 = *(struct _PRIVILEGE_SET **)(a1 + 24);
  if ( v1 )
  {
    CmSiFreeMemory(v1);
  }
}
