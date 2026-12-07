/*
 * XREFs of Fl6tpFillPacketHeaders
 * Callers:
 *     Fl6tpTeredoShuntSendPackets
 * Callees:
 *     tcpxsum
 */

__int64 __fastcall Fl6tpFillPacketHeaders(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned int v4; // r8d
  __int64 result; // rax
  __int16 v6; // cx

  *(_WORD *)(a2 + 4) = __ROR2__(a3 + 8, 8);
  *(_WORD *)(a1 + 2) = __ROR2__(a3 + 28, 8);
  *(_WORD *)(a1 + 4) = __ROR2__(_InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u) | 0x8000, 8);
  v4 = (unsigned __int8)(4 * (*(_BYTE *)a1 & 0xF));
  *(_WORD *)(a1 + 10) = 0;
  result = tcpxsum(0, (const char *)a1, v4);
  v6 = ~(_WORD)result;
  if ( (_WORD)result == 0xFFFF )
  {
    v6 = -1;
  }
  *(_WORD *)(a1 + 10) = v6;
  return result;
}
