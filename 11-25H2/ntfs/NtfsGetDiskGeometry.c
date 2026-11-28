/*
 * XREFs of NtfsGetDiskGeometry @ 0x14018702C
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsInitializeDevice @ 0x140185CF8 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDeviceIoControl @ 0x140187D70 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsGetDiskGeometry(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v8; // si
  signed int SectorSizeInformation; // eax
  __int64 v10; // r9
  int v11; // ebx
  signed int v12; // eax
  int v13; // ebx
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  if ( (unsigned int)NtfsDeviceIoControl(a1, a2, 458788LL, 0LL, 0LL, 0, 0LL, 0, 0LL) == -1073741662 )
  {
    IoSetDeviceToVerify(KeGetCurrentThread(), 0LL);
    v8 = 1;
  }
  SectorSizeInformation = FsRtlGetSectorSizeInformation(a2, a3);
  v11 = SectorSizeInformation;
  if ( SectorSizeInformation < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)SectorSizeInformation < 0xFFFFFFED
      && SectorSizeInformation != -1073741802
      && SectorSizeInformation != -1073741807
      && (unsigned int)(SectorSizeInformation + 2147483643) > 1
      && SectorSizeInformation != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, SectorSizeInformation, 0x461881u);
    }
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 4593793LL);
  }
  LOBYTE(v10) = 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 96) + 8953LL) = *(_BYTE *)(*(_QWORD *)(a1 + 96) + 8953LL) & 0xFD | ~(2
                                                                                                 * *(_BYTE *)(*(_QWORD *)(a1 + 96) + 380LL)) & 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 96) + 8953LL) = *(_BYTE *)(*(_QWORD *)(a1 + 96) + 8953LL) & 0xFB | ~(2
                                                                                                 * *(_BYTE *)(*(_QWORD *)(a1 + 96) + 380LL)) & 4;
  if ( a4 )
  {
    v15 = 0LL;
    v12 = NtfsDeviceIoControl(a1, a2, 475228LL, v10, 0LL, 0, &v15, 8, 0LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v12, 0x461898u);
      }
      NtfsRaiseStatusInternal(a1, v13, 0, 0, 4593816LL);
    }
    *a4 = v15;
  }
  return v8;
}
