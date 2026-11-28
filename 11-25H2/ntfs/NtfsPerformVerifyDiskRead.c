/*
 * XREFs of NtfsPerformVerifyDiskRead @ 0x1400565E8
 * Callers:
 *     NtfsReadBootSector @ 0x140267F68 (NtfsReadBootSector.c)
 *     NtfsPerformVerifyOperation @ 0x14028E148 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 */

__int64 NtfsPerformVerifyDiskRead(__int64 a1, __int64 a2, void *a3, ...)
{
  PIRP v6; // rax
  PIRP v7; // rbx
  __int64 v9; // rax
  struct _MDL *v10; // rcx
  struct _KEVENT Object; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+10h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+20h] BYREF
  va_list Timeouta; // [rsp+88h] [rbp+20h]
  __int64 Length; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(Timeouta, a3);
  Timeout.QuadPart = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v6 = IoBuildAsynchronousFsdRequest(3u, *(PDEVICE_OBJECT *)(a2 + 224), a3, Length, (PLARGE_INTEGER)Timeouta, 0LL);
  v7 = v6;
  if ( v6 )
  {
    *(_BYTE *)(*((_QWORD *)v6 + 23) - 70LL) |= 2u;
    v9 = *((_QWORD *)v6 + 23);
    *(_QWORD *)(v9 - 16) = NtfsDsmMapOrAllocationCompletionRoutine;
    *(_QWORD *)(v9 - 8) = &Object;
    *(_BYTE *)(v9 - 69) = -32;
    NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a2 + 224), v7, a2, 0LL, (PVOID)NtfsReserveStackStorage, 0LL);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    v12 = *((_DWORD *)v7 + 12);
    v10 = (struct _MDL *)*((_QWORD *)v7 + 1);
    if ( v10 )
    {
      NtfsFreeMdl(v10);
      *((_QWORD *)v7 + 1) = 0LL;
    }
    IoFreeIrp(v7);
    if ( NtfsStatusDebugFlags
      && v12 != 294
      && v12
      && v12 - 298 > 1
      && v12 < 0xFFFFFFED
      && v12 != -1073741608
      && v12 != -1073741802
      && v12 != -1073741807
      && v12 + 2147483643 > 1
      && v12 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x23129Cu);
    }
    return v12;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x231249u);
    return 3221225626LL;
  }
}
