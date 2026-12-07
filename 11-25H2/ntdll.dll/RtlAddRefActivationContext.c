/*
 * XREFs of RtlAddRefActivationContext
 * Callers:
 *     LdrpAllocateModuleEntry
 *     RtlActivateActivationContextEx
 *     RtlFindActivationContextSectionString
 *     RtlGetActiveActivationContext
 *     RtlpFindActivationContextSection_FillOutReturnedData
 * Callees:
 *     <none>
 */

void RtlAddRefActivationContext(PACTIVATION_CONTEXT ActivationContext)
{
  LONG RefCount; // eax

  if ( ActivationContext
    && (((unsigned __int64)&ActivationContext[-1].InlineStorageMapEntries[31] + 7) | 7) != 0xFFFFFFFFFFFFFFFFuLL
    && ActivationContext->RefCount != 0x7FFFFFFF )
  {
    do
    {
      if ( ActivationContext->RefCount == 0x7FFFFFFF )
      {
        break;
      }
      RefCount = ActivationContext->RefCount;
    }
    while ( RefCount != _InterlockedCompareExchange(&ActivationContext->RefCount, RefCount + 1, RefCount) );
  }
}
