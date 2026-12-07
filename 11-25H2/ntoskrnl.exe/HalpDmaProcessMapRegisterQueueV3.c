/*
 * XREFs of HalpDmaProcessMapRegisterQueueV3
 * Callers:
 *     HalpGrowMapBufferWorker
 *     IoFreeMapRegistersV3
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaDequeueAdapter
 */

_QWORD *__fastcall HalpDmaProcessMapRegisterQueueV3(__int64 a1, char a2)
{
  _QWORD *result; // rax
  __int64 v5; // rdx

  do
  {
    result = HalpDmaDequeueAdapter(a1, a2);
    if ( !result )
    {
      break;
    }
    LOBYTE(v5) = 1;
    result = (_QWORD *)HalpAllocateDmaResourcesInternal(result, v5, 0LL);
  }
  while ( (_BYTE)result );
  return result;
}
