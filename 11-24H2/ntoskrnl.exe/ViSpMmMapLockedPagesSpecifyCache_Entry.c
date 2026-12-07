/*
 * XREFs of ViSpMmMapLockedPagesSpecifyCache_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViSpMmMapLockedPagesSanityChecks
 */

__int64 __fastcall ViSpMmMapLockedPagesSpecifyCache_Entry(__int64 a1)
{
  return ViSpMmMapLockedPagesSanityChecks(*(_QWORD *)(a1 + 32), *(_BYTE *)(a1 + 28), *(_QWORD *)a1);
}
