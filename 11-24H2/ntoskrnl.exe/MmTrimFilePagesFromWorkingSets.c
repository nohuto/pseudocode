/*
 * XREFs of MmTrimFilePagesFromWorkingSets
 * Callers:
 *     PopTransitionToSleep
 * Callees:
 *     MiQueueWorkingSetRequest
 *     PsGetNextPartition
 */

void MmTrimFilePagesFromWorkingSets()
{
  __int64 *i; // rcx
  __int64 *NextPartition; // rax
  __int64 *v2; // rbx

  if ( byte_140E37694 )
  {
    for ( i = 0LL; ; i = v2 )
    {
      NextPartition = PsGetNextPartition(i);
      v2 = NextPartition;
      if ( !NextPartition )
      {
        break;
      }
      MiQueueWorkingSetRequest(*NextPartition, 128);
    }
  }
}
