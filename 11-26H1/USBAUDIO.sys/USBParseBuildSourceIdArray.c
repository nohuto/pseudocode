/*
 * XREFs of USBParseBuildSourceIdArray
 * Callers:
 *     USBParseExtensionUnit
 *     USBParseMixerUnit
 *     USBParseProcessUnit
 *     USBParseSelectorUnit
 * Callees:
 *     <none>
 */

_DWORD *__fastcall USBParseBuildSourceIdArray(unsigned int a1, __int64 a2)
{
  _DWORD *result; // rax
  __int64 i; // r8

  result = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a1, 'AbxE');
  if ( result )
  {
    for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
    {
      result[i] = *(unsigned __int8 *)(a2 + i);
    }
  }
  return result;
}
