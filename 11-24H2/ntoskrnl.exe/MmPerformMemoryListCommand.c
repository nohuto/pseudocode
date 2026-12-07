/*
 * XREFs of MmPerformMemoryListCommand
 * Callers:
 *     MmIssueMemoryListCommand
 *     PfpLogScenarioEventCallback
 *     PfpPowerActionSleepSystemPhaseCallback
 *     PfpPowerActionStartScenarioTracingCallback
 *     PopVerifierFlushMemoryBeforeSleep
 * Callees:
 *     MiCaptureAllWorkingSetAccessBits
 *     MiEmptyAllWorkingSets
 *     MiFlushAllPages
 *     MiPartitionObjectToPartition
 *     MiPurgePartitionStandby
 *     PsDereferencePartition
 */

__int64 __fastcall MmPerformMemoryListCommand(int a1, ULONG **a2)
{
  ULONG *v3; // rax
  ULONG *v4; // rdi
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // edx
  int v11; // edx
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0;
  v3 = MiPartitionObjectToPartition(a2, 1, &v13);
  v4 = v3;
  if ( !a1 )
  {
    v11 = 0;
    goto LABEL_15;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v11 = 1;
LABEL_15:
    MiCaptureAllWorkingSetAccessBits((__int64)v3, v11);
    goto LABEL_16;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          v9 = -1073741637;
          goto LABEL_17;
        }
        v10 = 1;
      }
      else
      {
        v10 = 8;
      }
      MiPurgePartitionStandby((__int64)v3, v10);
    }
    else
    {
      MiFlushAllPages((__int64)v3, 0, 8u);
    }
  }
  else
  {
    MiEmptyAllWorkingSets((__int64)v3);
  }
LABEL_16:
  v9 = 0;
LABEL_17:
  if ( v13 )
  {
    PsDereferencePartition(*((_QWORD *)v4 + 23), 1867541837LL);
  }
  return v9;
}
