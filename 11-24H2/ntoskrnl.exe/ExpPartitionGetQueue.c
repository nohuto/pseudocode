/*
 * XREFs of ExpPartitionGetQueue
 * Callers:
 *     ExpLegacyWorkerInitialization
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpPartitionGetQueue(__int64 a1, unsigned __int16 *a2, int a3, int a4)
{
  __int64 result; // rax

  result = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * (a4 + ExpMaxSubQueueCount * (a3 + 8 * (unsigned int)*a2)));
  if ( (result & 1) != 0 )
  {
    return 0LL;
  }
  return result;
}
