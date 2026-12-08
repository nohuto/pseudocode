/*
 * XREFs of KeSetCpuSetsProcess
 * Callers:
 *     KiAdjustProcessCpuSetsAfterCpuPartitionChange
 *     NtSetInformationProcess
 *     PspAllocateProcess
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiAcquireProcessLockExclusive
 *     KiGetProcessCpuSetMaskPointer
 *     KiProcessDeferredReadyList
 *     KiUpdateThreadCpuSetAffinitiesProcess
 *     KiValidateCpuSetMasks
 *     KiWriteCpuSetMasks
 */

__int64 __fastcall KeSetCpuSetsProcess(__int64 a1, unsigned int a2, __int64 a3, char a4, char a5)
{
  __int64 result; // rax
  unsigned __int64 *ProcessCpuSetMaskPointer; // rax
  unsigned __int64 *v11; // rax
  unsigned __int8 v12[4]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-14h] BYREF
  struct _SINGLE_LIST_ENTRY v14[2]; // [rsp+28h] [rbp-10h] BYREF

  v13 = 0;
  v14[0].Next = 0LL;
  v12[0] = 0;
  result = KiValidateCpuSetMasks(a3, a2);
  if ( (int)result >= 0 )
  {
    KiAcquireProcessLockExclusive((struct _KPROCESS *)a1, v12);
    if ( a4 )
    {
      ProcessCpuSetMaskPointer = (unsigned __int64 *)KiGetProcessCpuSetMaskPointer(a1, 1, &v13);
      KiWriteCpuSetMasks(ProcessCpuSetMaskPointer, v13, a3, a2);
    }
    if ( a5 )
    {
      v11 = (unsigned __int64 *)KiGetProcessCpuSetMaskPointer(a1, 0, &v13);
      KiWriteCpuSetMasks(v11, v13, a3, a2);
    }
    KiUpdateThreadCpuSetAffinitiesProcess(a1, v14);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), (__int64 *)v14, v12[0]);
    return 0LL;
  }
  return result;
}
