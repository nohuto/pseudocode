/*
 * XREFs of Fl6tpShuntSendPackets
 * Callers:
 *     <none>
 * Callees:
 *     Fl6tpTeredoShuntSendPackets
 */

__int64 __fastcall Fl6tpShuntSendPackets(__int64 a1, char a2, __int64 *a3)
{
  if ( Fl6tTeredoShuntReadWrite && *(_DWORD *)(a1 + 1176) == 14 )
  {
    return Fl6tpTeredoShuntSendPackets(a1, a2, a3);
  }
  else
  {
    return (__int64)a3;
  }
}
