/*
 * XREFs of RtlIsFunctionalityAvailable
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

unsigned __int8 __fastcall RtlIsFunctionalityAvailable(unsigned int a1)
{
  unsigned __int8 result; // al
  _DWORD *CurrentServerSiloGlobals; // rax
  unsigned int v3; // r8d

  result = 0;
  if ( a1 < 0x80 )
  {
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    LODWORD(CurrentServerSiloGlobals) = CurrentServerSiloGlobals[((unsigned __int64)v3 >> 5) + 354];
    return _bittest((const int *)&CurrentServerSiloGlobals, v3 & 0x1F);
  }
  return result;
}
