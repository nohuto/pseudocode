/*
 * XREFs of NtfsGetDiskGeometry
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsInitializeDevice
 * Callees:
 *     NtfsDeviceIoControl
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsGetDiskGeometry(
        _LIST_ENTRY *a1,
        _DEVICE_OBJECT *a2,
        _FILE_FS_SECTOR_SIZE_INFORMATION *a3,
        _QWORD *a4)
{
  char v8; // si
  NTSTATUS SectorSizeInformation; // eax
  unsigned int v10; // ebx
  signed int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  if ( (unsigned int)NtfsDeviceIoControl((__int64)a1, a2, 0x70024u, 0, 0LL, 0, 0LL, 0, 0LL) == -1073741662 )
  {
    IoSetDeviceToVerify(KeGetCurrentThread(), 0LL);
    v8 = 1;
  }
  SectorSizeInformation = FsRtlGetSectorSizeInformation(a2, a3);
  v10 = SectorSizeInformation;
  if ( SectorSizeInformation < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)SectorSizeInformation < 0xFFFFFFED
      && SectorSizeInformation != STATUS_MORE_PROCESSING_REQUIRED
      && SectorSizeInformation != STATUS_END_OF_FILE
      && (unsigned int)(SectorSizeInformation + 2147483643) > 1
      && SectorSizeInformation != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(a1, SectorSizeInformation, 0x461881u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v10, 0LL, 0LL, 4593793LL);
  }
  BYTE1(a1[6].Flink[559].Blink) = BYTE1(a1[6].Flink[559].Blink) & 0xFD | ~(2 * BYTE4(a1[6].Flink[23].Blink)) & 2;
  BYTE1(a1[6].Flink[559].Blink) = BYTE1(a1[6].Flink[559].Blink) & 0xFB | ~(2 * BYTE4(a1[6].Flink[23].Blink)) & 4;
  if ( a4 )
  {
    v14 = 0LL;
    v11 = NtfsDeviceIoControl((__int64)a1, a2, 0x7405Cu, 2, 0LL, 0, &v14, 8u, 0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && v11 != -1073741807
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x461898u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v12, 0LL, 0LL, 4593816LL);
    }
    *a4 = v14;
  }
  return v8;
}
