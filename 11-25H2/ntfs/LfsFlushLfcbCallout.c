/*
 * XREFs of LfsFlushLfcbCallout @ 0x140028670
 * Callers:
 *     <none>
 * Callees:
 *     LfsFlushLfcb @ 0x1400286C0 (LfsFlushLfcb.c)
 */

void __fastcall LfsFlushLfcbCallout(_BYTE *Parameter)
{
  Parameter[22] = 1;
  LfsFlushLfcb(
    *(_QWORD *)Parameter,
    *((_QWORD *)Parameter + 1),
    (unsigned __int8)Parameter[20],
    (unsigned __int8)Parameter[21]);
  Parameter[22] = 0;
}
