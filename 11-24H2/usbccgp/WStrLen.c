/*
 * XREFs of WStrLen @ 0x14000B4C8
 * Callers:
 *     CalculateMultiStringLength @ 0x140013BF8 (CalculateMultiStringLength.c)
 *     AppendInterfaceNumber @ 0x14002B738 (AppendInterfaceNumber.c)
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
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
