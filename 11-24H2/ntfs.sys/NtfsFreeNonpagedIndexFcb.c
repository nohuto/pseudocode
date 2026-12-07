/*
 * XREFs of NtfsFreeNonpagedIndexFcb
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeNonpagedIndexFcb(char *Buffer, PLOOKASIDE_LIST_EX Lookaside)
{
  ExDeleteResourceLite((PERESOURCE)(Buffer + 64));
  ExFreePoolWithTag(Buffer, 0);
}
