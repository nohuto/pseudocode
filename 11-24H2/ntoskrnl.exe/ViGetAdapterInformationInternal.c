/*
 * XREFs of ViGetAdapterInformationInternal
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAllocateCommonBuffer
 *     VfAllocateCommonBufferEx
 *     VfAllocateCommonBufferWithBounds
 *     VfAllocateCrashDumpRegisters
 *     VfBuildMdlFromScatterGatherList
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfCancelAdapterChannel
 *     VfCreateCommonBufferFromMdl
 *     VfFlushAdapterBuffers
 *     VfFlushAdapterBuffersEx
 *     VfFreeAdapterChannel
 *     VfFreeAdapterObject
 *     VfFreeCommonBuffer
 *     VfFreeMapRegisters
 *     VfGetDmaAlignment
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfHalAllocateMapRegisters
 *     VfMapTransfer
 *     VfMapTransferEx
 *     VfPutDmaAdapter
 *     VfPutScatterGatherList
 *     VfReadDmaCounter
 *     ViGetAdapterInformation
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViGetAdapterSignature
 *     ViHalPreprocessOptions
 */

struct _LIST_ENTRY *__fastcall ViGetAdapterInformationInternal(ULONG_PTR a1, char a2)
{
  KIRQL v4; // al
  struct _LIST_ENTRY *i; // rbx

  if ( !a1 || !ViVerifyDma || (unsigned int)ViGetAdapterSignature(a1) != 1634550870 )
  {
    return 0LL;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    VF_ASSERT_MAX_IRQL();
    return 0LL;
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&qword_140F04170);
  for ( i = ViAdapterList.Flink; ; i = i->Flink )
  {
    if ( &ViAdapterList == i )
    {
      KeReleaseSpinLock(&qword_140F04170, v4);
      return 0LL;
    }
    if ( (struct _LIST_ENTRY *)a1 == &i[1] )
    {
      break;
    }
  }
  KeReleaseSpinLock(&qword_140F04170, v4);
  if ( a2 )
  {
    if ( SHIDWORD(i[4].Blink) <= 0 )
    {
      ViHalPreprocessOptions(
        byte_140E0EA58,
        (__int64 *)"Driver has attempted to access an adapter (%p) that has already been released",
        24LL,
        a1,
        (__int64)i,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x18uLL, a1, (ULONG_PTR)i, 0LL, byte_140E0EA58);
    }
  }
  return i;
}
