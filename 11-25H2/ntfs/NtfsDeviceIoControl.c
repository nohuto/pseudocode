/*
 * XREFs of NtfsDeviceIoControl @ 0x140187D70
 * Callers:
 *     NtfsGetStorageAtomicityMode @ 0x1400BBB94 (NtfsGetStorageAtomicityMode.c)
 *     NtfsBypassIoInit @ 0x1400C4DF8 (NtfsBypassIoInit.c)
 *     NtfsIsDismountProtectedStateSepVolume @ 0x1400D89EC (NtfsIsDismountProtectedStateSepVolume.c)
 *     NtfsQueryOffloadSupport @ 0x1400DBAA0 (NtfsQueryOffloadSupport.c)
 *     NtfsUpdateTieringInfo @ 0x14017D998 (NtfsUpdateTieringInfo.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x14017F3B0 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsDetermineUsbUasState @ 0x140185FB4 (NtfsDetermineUsbUasState.c)
 *     NtfsDetermineVirtualDisk @ 0x140186084 (NtfsDetermineVirtualDisk.c)
 *     NtfsGetDiskProperties @ 0x1401865BC (NtfsGetDiskProperties.c)
 *     NtfsGetDiskGeometry @ 0x14018702C (NtfsGetDiskGeometry.c)
 *     NtfsInitializeRemovableDevice @ 0x14018717C (NtfsInitializeRemovableDevice.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x140188004 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsPerformDismountOnVcb @ 0x1401887D0 (NtfsPerformDismountOnVcb.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F840 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsReadFromPlex @ 0x140299B20 (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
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
  struct _KEVENT Object; // [rsp+68h] [rbp-20h] BYREF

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
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x121383u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1184643LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver(a1, a2, v13, *(_QWORD *)(a1 + 96), 0LL, 0LL, (NTSTATUS *)&v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags
      && v16 < 0xFFFFFFED
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v16, 0x1213A0u);
    }
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1184672LL);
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
      goto LABEL_7;
    if ( ((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295 )
    {
      if ( Status >= 0xFFFFFFED )
        goto LABEL_7;
      if ( Status == -1073741802 || Status == -2147483642 || Status == -1073741807 )
        return Status;
      if ( Status != 259 && Status != -2147483643 )
      {
        if ( Status == -1073741608 )
          return Status;
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x1213B2u);
LABEL_7:
        if ( (int)(Status + 0x80000000) >= 0 && Status != -2147483643 )
          return Status;
      }
    }
  }
  if ( a9 )
    *a9 = IoStatusBlock.Information;
  return Status;
}
