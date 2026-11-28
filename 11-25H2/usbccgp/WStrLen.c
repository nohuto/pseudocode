/*
 * XREFs of WStrLen @ 0x14000B3C8
 * Callers:
 *     CalculateMultiStringLength @ 0x140013AE4 (CalculateMultiStringLength.c)
 *     AppendInterfaceNumber @ 0x14002B758 (AppendInterfaceNumber.c)
 *     QueryFunctionPdoID @ 0x14002E0AC (QueryFunctionPdoID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    while ( *a1 )
    {
      ++a1;
      result = (unsigned int)(result + 1);
    }
  }
  return result;
}
