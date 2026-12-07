/*
 * XREFs of DifGetAvailableSystemPages
 * Callers:
 *     DifRegisterObjectTracking
 *     VfLwSPEntry
 * Callees:
 *     memset_0
 *     MmCreatePartition
 *     MmManagePartitionMemoryInformation
 */

__int64 DifGetAvailableSystemPages()
{
  __int64 v0; // rbx

  v0 = 0LL;
  if ( DifIsVolatileMode )
  {
    return *(_QWORD *)(*(_QWORD *)qword_140E30108 + 18688LL);
  }
  if ( (int)MmCreatePartition(&DifpSystemPartition, 1) >= 0 )
  {
    if ( DifpSystemPartition )
    {
      memset_0(&DifpSPMemoryInfo, 0, 0xF0uLL);
      dword_140E28B84 = -1;
      dword_140E28B88 = -1;
      if ( (int)MmManagePartitionMemoryInformation((ULONG **)&DifpSystemPartition, (__int64)&DifpSPMemoryInfo) >= 0 )
      {
        return qword_140E28BB8;
      }
    }
  }
  return v0;
}
