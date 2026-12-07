/*
 * XREFs of MiPartitionObjectToPartition
 * Callers:
 *     MmAllocateContiguousMemoryEx
 *     MmAllocateMemoryRanges
 *     MmAllocateNonChargedSecurePages
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmAllocateSecureKernelPages
 *     MmBuildLargePages
 *     MmFreeNonChargedSecurePages
 *     MmGetNodeFastLargePageCounts
 *     MmGetPageFileInformation
 *     MmGetPhysicalMemoryRangesEx2
 *     MmPerformMemoryListCommand
 *     MmQueryMemoryRanges
 * Callees:
 *     KeBugCheckEx
 *     PsReferencePartitionSafe
 */

ULONG *__fastcall MiPartitionObjectToPartition(ULONG **BugCheckParameter2, char a2, _BYTE *a3)
{
  ULONG_PTR BugCheckParameter4; // r9
  int v6; // r11d
  ULONG **v7; // r10
  ULONG *v8; // r10
  ULONG_PTR v10; // r8

  LOBYTE(BugCheckParameter4) = 0;
  v6 = 0;
  if ( BugCheckParameter2 )
  {
    if ( BugCheckParameter2 == (ULONG **)-1LL )
    {
      v7 = (ULONG **)((char *)qword_140E30108
                    + 8 * HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
    }
    else
    {
      if ( BugCheckParameter2 == (ULONG **)-2LL )
      {
        v8 = 0LL;
        goto LABEL_5;
      }
      v6 = 1;
      v7 = BugCheckParameter2;
    }
    v8 = *v7;
    if ( !v8 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v8 = &MiSystemPartition;
  }
  if ( v8[2] != 305535296 )
  {
    goto LABEL_5;
  }
  if ( !v6 )
  {
    goto LABEL_9;
  }
  if ( *((ULONG ***)v8 + 23) != BugCheckParameter2 )
  {
LABEL_5:
    KeBugCheckEx(0x1Au, 0x41001uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v8, 0LL);
  }
  if ( PsReferencePartitionSafe((__int64)BugCheckParameter2) )
  {
    LOBYTE(BugCheckParameter4) = 1;
  }
  else
  {
    if ( a2 )
    {
      KeBugCheckEx(0x1Au, 0x41002uLL, v10, (ULONG_PTR)v8, BugCheckParameter4);
    }
    v8 = (ULONG *)BugCheckParameter4;
  }
LABEL_9:
  *a3 = BugCheckParameter4;
  return v8;
}
