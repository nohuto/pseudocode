/*
 * XREFs of WriteGenAddrHiddenEx
 * Callers:
 *     PerfControlCpcHidden
 *     WriteGenAddrMaybeHiddenEx
 * Callees:
 *     WriteGenAddrEx
 *     WriteGenAddrHidden
 */

char __fastcall WriteGenAddrHiddenEx(unsigned int a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned __int8 v4; // dl

  v4 = *a2;
  if ( v4 == 1 || v4 == 127 )
  {
    return WriteGenAddrHidden(a1, a2, a3);
  }
  else
  {
    return WriteGenAddrEx(a2, a3);
  }
}
