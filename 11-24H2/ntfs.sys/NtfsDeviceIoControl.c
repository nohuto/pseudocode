/*
 * XREFs of NtfsDeviceIoControl
 * Callers:
 *     NtfsBypassIoInit
 *     NtfsCallQueryStorageTieringClassesIoctl
 *     NtfsDefragFileInternal
 *     NtfsDetermineUsbUasState
 *     NtfsDetermineVirtualDisk
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGetDiskGeometry
 *     NtfsGetDiskProperties
 *     NtfsGetStorageAtomicityMode
 *     NtfsInitializeRemovableDevice
 *     NtfsIsDismountProtectedStateSepVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsQueryOffloadSupport
 *     NtfsReadFromPlex
 *     NtfsUpdateTieringInfo
 *     NtfsUpdateVcbFromGptAttributes
 *     TxfInitializeVolume
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDeviceIoControl(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        ULONG a3,
        char a4,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        ULONG_PTR *a9)
{
  PIRP v13; // rax
  _IRP *v14; // rbx
  int v15; // eax
  unsigned int v16; // esi
  unsigned __int32 Status; // ebx
  unsigned __int32 v19; // [rsp+50h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-30h] BYREF
  _KEVENT Object; // [rsp+68h] [rbp-20h] BYREF

  memset(&Object, 0, sizeof(Object));
  v19 = 0;
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v13 = IoBuildDeviceIoControlRequest(
          a3,
          a2,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Object,
          &IoStatusBlock);
  v14 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x121383u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 1184643LL);
  }
  v13->Tail.Overlay.CurrentStackLocation[-1].Flags |= a4;
  v15 = NtfsCallStorageDriver(a1, a2, v13, *(_QWORD *)(a1 + 96), 0LL, 0LL, (NTSTATUS *)&v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    v14->IoStatus.Status = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags
      && v16 < 0xFFFFFFED
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v16, 0x1213A0u);
    }
    NtfsRaiseStatusInternal(a1, v16, 0LL, 0LL, 1184672LL);
  }
  Status = v19;
  if ( v19 == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    if ( ((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295 )
    {
      if ( Status >= 0xFFFFFFED )
      {
        goto LABEL_7;
      }
      if ( Status == -1073741802 || Status == -2147483642 || Status == -1073741807 )
      {
        return Status;
      }
      if ( Status != 259 && Status != -2147483643 )
      {
        if ( Status == -1073741608 )
        {
          return Status;
        }
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x1213B2u);
LABEL_7:
        if ( (int)(Status + 0x80000000) >= 0 && Status != -2147483643 )
        {
          return Status;
        }
      }
    }
  }
  if ( a9 )
  {
    *a9 = IoStatusBlock.Information;
  }
  return Status;
}
