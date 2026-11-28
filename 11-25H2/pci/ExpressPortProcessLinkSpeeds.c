/*
 * XREFs of ExpressPortProcessLinkSpeeds @ 0x14002A344
 * Callers:
 *     ExpressProcessPortRegisters @ 0x14007B8FC (ExpressProcessPortRegisters.c)
 * Callees:
 *     ExpressLinkProcessLinkSpeeds @ 0x140050198 (ExpressLinkProcessLinkSpeeds.c)
 */

__int64 __fastcall ExpressPortProcessLinkSpeeds(__int64 a1)
{
  return ExpressLinkProcessLinkSpeeds(*(_QWORD *)(a1 + 72), a1 + 40);
}
