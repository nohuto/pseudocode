/*
 * XREFs of ExpressPortProcessLinkSpeeds
 * Callers:
 *     ExpressProcessPortRegisters
 * Callees:
 *     ExpressLinkProcessLinkSpeeds
 */

unsigned int __fastcall ExpressPortProcessLinkSpeeds(__int64 a1)
{
  return ExpressLinkProcessLinkSpeeds(*(_QWORD *)(a1 + 72), (_BYTE *)(a1 + 40));
}
