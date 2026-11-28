/*
 * XREFs of NtfsFreeNonpagedIndexFcb @ 0x140031AA0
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
