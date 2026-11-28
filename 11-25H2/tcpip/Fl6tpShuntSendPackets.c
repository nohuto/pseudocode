/*
 * XREFs of Fl6tpShuntSendPackets @ 0x140113D50
 * Callers:
 *     <none>
 * Callees:
 *     Fl6tpTeredoShuntSendPackets @ 0x140113D7C (Fl6tpTeredoShuntSendPackets.c)
 */

__int64 __fastcall Fl6tpShuntSendPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( Fl6tTeredoShuntReadWrite && *(_DWORD *)(a1 + 1176) == 14 )
    return Fl6tpTeredoShuntSendPackets(a1, a2, a3, a4);
  else
    return a3;
}
