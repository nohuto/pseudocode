/*
 * XREFs of PsGetNextPartition
 * Callers:
 *     EtwpLogMemNodeInfo
 *     ExpCheckForWorker
 *     ExpNodeHotAddProcessorWorker
 *     MiCheckControlArea
 *     MiDistributeSystemCacheVaReductions
 *     MiFreeExcessSegments
 *     MiMirrorBrownPhase
 *     MiSignalNewAcceleratorsAvailable
 *     MiWakeAllZeroConductors
 *     MmEmptyAllWorkingSets
 *     MmFlushAllPagesEx
 *     MmSetMinimumAgeRate
 *     MmSetTrimWhileAgingState
 *     MmTrimFilePagesFromWorkingSets
 * Callees:
 *     PsDereferencePartition
 *     PsGetNextPartitionUnsafe
 *     PsReferencePartitionSafe
 */

_QWORD *__fastcall PsGetNextPartition(_QWORD *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  _UNKNOWN **NextPartitionUnsafe; // rax
  _QWORD *v4; // r8

  v1 = (__int64)a1;
  v2 = 0LL;
  while ( 1 )
  {
    NextPartitionUnsafe = PsGetNextPartitionUnsafe(a1);
    v4 = NextPartitionUnsafe;
    if ( !NextPartitionUnsafe )
    {
      break;
    }
    if ( PsReferencePartitionSafe((__int64)NextPartitionUnsafe) )
    {
      v2 = v4;
      break;
    }
    a1 = v4;
  }
  if ( v1 )
  {
    PsDereferencePartition(v1, 1850045264LL, v4);
  }
  return v2;
}
