/*
 * XREFs of CpcSetAutonomousActivityWindow
 * Callers:
 *     <none>
 * Callees:
 *     TranslateActivityWindow
 *     WriteGenAddrMaybeHiddenEx
 */

char __fastcall CpcSetAutonomousActivityWindow(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  __int64 *v3; // r9

  v2 = TranslateActivityWindow(a2);
  return WriteGenAddrMaybeHiddenEx(*v3, (unsigned __int8 *)(v3[18] + 392), v2);
}
