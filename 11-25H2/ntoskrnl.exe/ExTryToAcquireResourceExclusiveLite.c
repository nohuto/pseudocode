/*
 * XREFs of ExTryToAcquireResourceExclusiveLite
 * Callers:
 *     DifExTryToAcquireResourceExclusiveLiteWrapper
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExpTryToAcquireResourceExclusiveLite
 *     KeBugCheckEx
 */

BOOLEAN __stdcall ExTryToAcquireResourceExclusiveLite(PERESOURCE Resource)
{
  USHORT Flag; // cx
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // rdx

  Flag = Resource->Flag;
  if ( (Flag & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 1) == 0 )
  {
    return ExpTryToAcquireResourceExclusiveLite((__int64)Resource);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  return ExAcquireFastResourceExclusive((ULONG_PTR)Resource, 0LL, 0);
}
