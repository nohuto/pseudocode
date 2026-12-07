/*
 * XREFs of ProcessorpInitPreferredCpuSet
 * Callers:
 *     ProcessorInitGlobalState
 * Callees:
 *     <none>
 */

void ProcessorpInitPreferredCpuSet()
{
  int SystemCpuPartitionAffinity; // eax
  PVOID Pool2; // rax
  USHORT ActiveGroupCount; // ax
  unsigned __int16 v3; // cx
  unsigned __int16 i; // si
  __int64 v5; // rdi
  ULONG v6; // ebx
  ULONG ActiveProcessorCount; // eax
  USHORT v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  SystemCpuPartitionAffinity = KeQuerySystemCpuPartitionAffinity(0LL, 0LL, (__int64)&v8);
  if ( SystemCpuPartitionAffinity == -1073741789 )
  {
    if ( v8 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v8, 'IpcA');
      ProcessorpPreferredCpuSet = Pool2;
      if ( Pool2 )
      {
        if ( (int)KeQuerySystemCpuPartitionAffinity((__int64)Pool2, v8, (__int64)&v8) >= 0 )
        {
          ActiveGroupCount = KeQueryActiveGroupCount();
          v3 = v8;
          if ( v8 < ActiveGroupCount )
          {
LABEL_10:
            ProcessorpPreferredCpuSetActive = 1;
            ProcessorpPreferredCpuSetGroupCount = v3;
            return;
          }
          for ( i = 0; i < v3; ++i )
          {
            v5 = 16LL * i;
            v6 = KeCountSetBitsGroupAffinity((__int64)ProcessorpPreferredCpuSet + v5);
            ActiveProcessorCount = KeQueryActiveProcessorCountEx(*(_WORD *)((char *)ProcessorpPreferredCpuSet + v5 + 8));
            v3 = v8;
            if ( v6 < ActiveProcessorCount )
            {
              goto LABEL_10;
            }
          }
        }
      }
    }
  }
  else if ( SystemCpuPartitionAffinity >= 0 )
  {
    return;
  }
  if ( ProcessorpPreferredCpuSet )
  {
    ExFreePoolWithTag(ProcessorpPreferredCpuSet, 0);
    ProcessorpPreferredCpuSet = 0LL;
  }
}
