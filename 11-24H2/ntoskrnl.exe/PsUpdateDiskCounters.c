/*
 * XREFs of PsUpdateDiskCounters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PsUpdateDiskCounters(
        PEPROCESS Process,
        ULONG64 BytesRead,
        ULONG64 BytesWritten,
        ULONG ReadOperationCount,
        ULONG WriteOperationCount,
        ULONG FlushOperationCount)
{
  volatile signed __int64 *v6; // rax

  v6 = (volatile signed __int64 *)Process[3].Padding[4];
  if ( v6 )
  {
    if ( BytesRead )
    {
      _InterlockedAdd64(v6, BytesRead);
    }
    if ( BytesWritten )
    {
      _InterlockedAdd64(v6 + 1, BytesWritten);
    }
    if ( ReadOperationCount )
    {
      _InterlockedAdd64(v6 + 2, ReadOperationCount);
    }
    if ( WriteOperationCount )
    {
      _InterlockedAdd64(v6 + 3, WriteOperationCount);
    }
    if ( FlushOperationCount )
    {
      _InterlockedAdd64(v6 + 4, FlushOperationCount);
    }
  }
}
