/*
 * XREFs of NtfsDeleteNonpagedFcb @ 0x1402192C0
 * Callers:
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x140218F04 (NtfsCreateRootFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteNonpagedFcb(char *Entry)
{
  struct _LOOKASIDE_LIST_EX *v2; // rcx

  ExReinitializeResourceLite((PERESOURCE)(Entry + 64));
  if ( *(_WORD *)Entry == 1861 )
  {
    v2 = &NtfsFcbNonpagedIndexLookasideList;
  }
  else
  {
    ExReinitializeResourceLite((PERESOURCE)(Entry + 280));
    v2 = &NtfsFcbNonpagedDataLookasideList;
  }
  ExFreeToLookasideListEx(v2, Entry);
}
