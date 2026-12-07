/*
 * XREFs of PopEtInternerFree
 * Callers:
 *     RtlInternEntryDereference
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopEtInternerFree(__int64 a1, void *a2)
{
  ExFreePoolWithTag(a2, 'TEoP');
}
