/*
 * XREFs of ExConvertExclusiveToSharedLite
 * Callers:
 *     CmpReplicateKeyToVirtual
 *     DifExConvertExclusiveToSharedLiteWrapper
 *     FsRtlAcquireFileForModWriteEx
 *     NtMapCMFModule
 *     PnpUnlinkDeviceRemovalRelations
 *     PpDevNodeUnlockTree
 *     PspAllocateAndQueryNotificationChannel
 * Callees:
 *     ExpConvertExclusiveToSharedLite
 *     ExpFastResourceLegacyConvertExclusiveToShared
 *     KeBugCheckEx
 */

void __stdcall ExConvertExclusiveToSharedLite(PERESOURCE Resource)
{
  USHORT Flag; // dx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rdx

  Flag = Resource->Flag;
  if ( (Flag & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentIrql > 1u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
    }
    if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
    ExpFastResourceLegacyConvertExclusiveToShared(Resource, (__int64)CurrentThread);
  }
  else
  {
    ExpConvertExclusiveToSharedLite((__int64)Resource);
  }
}
