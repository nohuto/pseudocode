/*
 * XREFs of NtfsFreeNonpagedDataFcb @ 0x14002AEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeNonpagedDataFcb(char *Buffer, PLOOKASIDE_LIST_EX Lookaside)
{
  ExDeleteResourceLite((PERESOURCE)(Buffer + 64));
  ExDeleteResourceLite((PERESOURCE)(Buffer + 280));
  ExFreePoolWithTag(Buffer, 0);
}
