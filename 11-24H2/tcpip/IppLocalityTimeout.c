/*
 * XREFs of IppLocalityTimeout @ 0x140044D0C
 * Callers:
 *     IppTimeout @ 0x140044830 (IppTimeout.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140044420 (IppLocalityDereferenceGlobal.c)
 *     IppPersistNetworkTable @ 0x14010AF98 (IppPersistNetworkTable.c)
 */

LONG __fastcall IppLocalityTimeout(unsigned int a1)
{
  LONG result; // eax

  while ( 1 )
  {
    result = dword_14022D900;
    if ( (dword_14022D900 & 1) != 0 )
      break;
    if ( result == _InterlockedCompareExchange(&dword_14022D900, dword_14022D900 + 2, dword_14022D900) )
    {
      if ( a1 >= dword_14022E37C )
      {
        dword_14022E37C = a1 + 7200;
        if ( a1 == -7200 )
          dword_14022E37C = 1;
        IppPersistNetworkTable();
      }
      return IppLocalityDereferenceGlobal();
    }
  }
  return result;
}
