/*
 * XREFs of IPsecDeleteInboundSaHashTableVisitor
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteInboundSa
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPsecDeleteInboundSaHashTableVisitor(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (a1 - 88) & -(__int64)(a1 != 0);
  return IPSecDeleteInboundSa(&v2, (int)a1 - 88);
}
