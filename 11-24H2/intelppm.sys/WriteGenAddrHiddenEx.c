/*
 * XREFs of WriteGenAddrHiddenEx
 * Callers:
 *     PerfControlCpcHidden
 *     WriteGenAddrMaybeHiddenEx
 * Callees:
 *     WriteGenAddrEx
 *     WriteGenAddrHidden
 */

void __fastcall WriteGenAddrHiddenEx(unsigned int a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned __int8 v4; // dl

  v4 = *a2;
  if ( v4 == 1 || v4 == 127 )
  {
    WriteGenAddrHidden(a1, a2, a3);
  }
  else
  {
    WriteGenAddrEx(a2, a3);
  }
}
