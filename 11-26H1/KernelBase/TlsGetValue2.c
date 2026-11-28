/*
 * XREFs of TlsGetValue2 @ 0x180141D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall TlsGetValue2(unsigned int a1)
{
  struct _TEB *v1; // rdx
  PVOID *TlsExpansionSlots; // r8

  v1 = NtCurrentTeb();
  if ( a1 < 0x40 )
    return v1->TlsSlots[a1];
  if ( a1 < 0x440 )
  {
    TlsExpansionSlots = v1->TlsExpansionSlots;
    if ( TlsExpansionSlots )
      return TlsExpansionSlots[a1 - 64];
  }
  return 0LL;
}
