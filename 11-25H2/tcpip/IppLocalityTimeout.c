/*
 * XREFs of IppLocalityTimeout @ 0x140044DAC
 * Callers:
 *     IppTimeout @ 0x1400448D0 (IppTimeout.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140044420 (IppLocalityDereferenceGlobal.c)
 *     IppPersistNetworkTable @ 0x14010B238 (IppPersistNetworkTable.c)
 */

LONG __fastcall IppLocalityTimeout(unsigned int a1)
{
  LONG result; // eax

  while ( 1 )
  {
    result = dword_14022D870;
    if ( (dword_14022D870 & 1) != 0 )
      break;
    if ( result == _InterlockedCompareExchange(&dword_14022D870, dword_14022D870 + 2, dword_14022D870) )
    {
      if ( a1 >= dword_14022E274 )
      {
        dword_14022E274 = a1 + 7200;
        if ( a1 == -7200 )
          dword_14022E274 = 1;
        IppPersistNetworkTable();
      }
      return IppLocalityDereferenceGlobal();
    }
  }
  return result;
}
