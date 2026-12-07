/*
 * XREFs of _guard_check_icall
 * Callers:
 *     _guard_check_icall$thunk$15021643654165956172
 * Callees:
 *     RtlEndStrongEnumerationHashTable
 */

void __fastcall guard_check_icall(uintptr_t Target)
{
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *v1; // rdx

  _guard_check_icall_fptr((PRTL_DYNAMIC_HASH_TABLE)Target, v1);
}
