/*
 * XREFs of NtfsCallStorageDriver @ 0x14000BFB0
 * Callers:
 *     NtfsPagingFileIo @ 0x14002BD30 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140039CE4 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1400511F0 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1400565E8 (NtfsPerformVerifyDiskRead.c)
 *     NtfsSetSfioReservation @ 0x1400BA39C (NtfsSetSfioReservation.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1400DECA4 (NtfsScrubDsmAction.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsDeviceIoControl @ 0x140187D70 (NtfsDeviceIoControl.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1401CDA90 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsMultipleAsync @ 0x1401FC210 (NtfsMultipleAsync.c)
 *     NtfsShutdownVolume @ 0x140228174 (NtfsShutdownVolume.c)
 *     NtfsClearSfioReservation @ 0x140234F80 (NtfsClearSfioReservation.c)
 *     NtfsFsdDeviceControl @ 0x1402407C0 (NtfsFsdDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsSingleAsync @ 0x140247DAC (NtfsSingleAsync.c)
 *     NtfsDeviceIoControlAsync3 @ 0x14024E380 (NtfsDeviceIoControlAsync3.c)
 *     NtfsSendTrimRequestToStorage @ 0x1402511EC (NtfsSendTrimRequestToStorage.c)
 *     NtfsDeviceIoControl2 @ 0x14025202C (NtfsDeviceIoControl2.c)
 *     NtfsTagFileForStorageNotification @ 0x140252E50 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AAB0 (NtfsPrepareForCriticalIo.c)
 *     NtfsReadBootSector @ 0x140267F68 (NtfsReadBootSector.c)
 *     NtfsCommonPnp @ 0x140268834 (NtfsCommonPnp.c)
 *     NtfsDeviceIoControlAsync @ 0x140286B44 (NtfsDeviceIoControlAsync.c)
 *     NtfsGetSfioReservation @ 0x1402A22B8 (NtfsGetSfioReservation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCallStorageDriver(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        unsigned __int64 LowLimit,
        PVOID Context,
        NTSTATUS *a7)
{
  __int64 v7; // r10
  char v9; // r14
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  NTSTATUS v15; // ecx
  NTSTATUS v17; // eax
  unsigned __int64 HighLimit; // [rsp+30h] [rbp-38h] BYREF
  _OWORD Parameter[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-10h]

  v7 = *((_QWORD *)a3 + 23);
  v20 = 0LL;
  v9 = 0;
  memset(Parameter, 0, sizeof(Parameter));
  if ( LowLimit
    && (PVOID)LowLimit != MmBadPointer
    && *(_BYTE *)(v7 - 72) == 4
    && (*(_DWORD *)(a4 + 24) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(LowLimit + 184) + 4LL) & 0x100) == 0 )
  {
    *(_BYTE *)(v7 - 70) |= 0x20u;
  }
  if ( a1 )
  {
    v12 = *(_QWORD *)(a1 + 136);
    v13 = *(_DWORD *)(v12 + 4);
    if ( (v13 & 0x20000000) == 0 )
    {
      v9 = 1;
      *(_DWORD *)(v12 + 4) = v13 | 0x20000000;
    }
  }
  v14 = 0;
  HighLimit = 0LL;
  LowLimit = 0LL;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
  {
    *(_QWORD *)&Parameter[0] = a2;
    *((_QWORD *)&Parameter[0] + 1) = a3;
    v17 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
    v15 = v20;
    v14 = v17;
  }
  else
  {
    v15 = IofCallDriver(a2, a3);
  }
  if ( v15 == -1073741566 || v15 == -1073741774 || v15 == -1073741741 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v15 - 298) > 1 && (unsigned int)(v15 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0xC5B03u);
    v15 = -1073741591;
  }
  else if ( v15 == -1073741790 )
  {
    v15 = -1073740607;
  }
  if ( a7 && (v14 & 0x80000000) == 0 )
    *a7 = v15;
  if ( v9 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x20000000u;
  if ( NtfsStatusDebugFlags
    && v14
    && v14 != 294
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741608
    && v14 != -1073741802
    && v14 != -1073741807
    && v14 + 2147483643 > 1
    && v14 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0xC5B2Du);
  }
  return v14;
}
