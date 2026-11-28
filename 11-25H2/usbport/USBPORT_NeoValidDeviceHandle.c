/*
 * XREFs of USBPORT_NeoValidDeviceHandle @ 0x180020940
 * Callers:
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18001FEB0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1800201E8 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1800204C0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180021FB0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_RefValidDeviceHandle @ 0x180027FC8 (USBPORT_RefValidDeviceHandle.c)
 * Callees:
 *     <none>
 */

char __fastcall USBPORT_NeoValidDeviceHandle(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7)
{
  ULONG_PTR v7; // rdi
  __int64 v8; // r15
  KIRQL v12; // al
  __int64 v13; // r8
  KIRQL v14; // bp
  __int64 v15; // rdx
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  __int64 Pool2; // rax
  __int64 v19; // rbx
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx

  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0LL;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
  v13 = *(_QWORD *)(a1 + 64);
  v14 = v12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1046768758;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = 4LL;
    *(_QWORD *)(v15 + 24) = a4;
  }
  v16 = *(_QWORD **)(v7 + 4640);
  do
  {
    if ( v16 == (_QWORD *)(v7 + 4640) || !a2 )
      goto LABEL_19;
    v17 = v16 - 20;
    v16 = (_QWORD *)*v16;
  }
  while ( v17 != (_QWORD *)a2 );
  v8 = a2;
  if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
  {
    if ( a4 )
    {
      if ( a7 )
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
      Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 8) = a2;
        v19 = a2 + 216;
        *(_DWORD *)Pool2 = 1383490884;
        *(_QWORD *)(Pool2 + 16) = a4;
        *(_DWORD *)(Pool2 + 4) = a6;
        *(_BYTE *)(Pool2 + 48) = a7;
        v20 = (_QWORD *)(Pool2 + 32);
        v21 = *(_QWORD **)(v19 + 8);
        if ( *v21 != v19 )
          __fastfail(3u);
        *v20 = v19;
        v20[1] = v21;
        *v21 = v20;
        *(_QWORD *)(v19 + 8) = v20;
      }
      else
      {
        ++*(_DWORD *)(a2 + 232);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v14);
      return 1;
    }
LABEL_19:
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v14);
    if ( v8 )
      return 1;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v14);
  }
  v23 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 560229494;
    *(_QWORD *)(v24 + 8) = a2;
    *(_QWORD *)(v24 + 16) = 0LL;
    *(_QWORD *)(v24 + 24) = 0LL;
  }
  return 0;
}
