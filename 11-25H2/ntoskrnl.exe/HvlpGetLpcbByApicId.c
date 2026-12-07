/*
 * XREFs of HvlpGetLpcbByApicId
 * Callers:
 *     HvlGetLpIndexFromApicId
 *     HvlInitializeProcessor
 *     HvlStartBootLogicalProcessors
 *     KiQueryProcessorNode
 * Callees:
 *     <none>
 */

_DWORD *__fastcall HvlpGetLpcbByApicId(int a1)
{
  _DWORD *result; // rax
  unsigned int i; // edx
  unsigned int v3; // et1

  result = HvlpLogicalProcessorRegions;
  for ( i = 0; ; ++i )
  {
    v3 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
    if ( i >= v3 )
    {
      break;
    }
    if ( result[2] == a1 )
    {
      return result;
    }
    result += 26;
  }
  return 0LL;
}
