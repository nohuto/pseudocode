/*
 * XREFs of FlpStopFlsProvider @ 0x1401A2770
 * Callers:
 *     Fl48Start @ 0x1401316D0 (Fl48Start.c)
 *     Fl68Start @ 0x1401A3160 (Fl68Start.c)
 *     Fl68Stop @ 0x1401A3280 (Fl68Stop.c)
 *     Fl48Stop @ 0x1401A33A0 (Fl48Stop.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FlpStopFlsProvider(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 72);
  result = 0;
  if ( v1 )
    return NmrDeregisterProvider(v1);
  return result;
}
