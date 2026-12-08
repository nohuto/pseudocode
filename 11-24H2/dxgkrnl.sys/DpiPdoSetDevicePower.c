/*
 * XREFs of DpiPdoSetDevicePower
 * Callers:
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchPower
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiDxgkDdiSetPowerState
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 */

__int64 __fastcall DpiPdoSetDevicePower(PDEVICE_OBJECT a1, int a2, unsigned int a3)
{
  unsigned int *DeviceExtension; // rbx
  int v4; // edi
  __int64 v8; // r12
  __int64 v9; // r14
  _KEVENT *v10; // rcx
  __int64 v12; // r8

  DeviceExtension = (unsigned int *)a1->DeviceExtension;
  v4 = 0;
  v8 = *((_QWORD *)DeviceExtension + 5);
  v9 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL);
  if ( DeviceExtension[71] != a2 )
  {
    DeviceExtension[71] = a2;
    if ( (*(_BYTE *)(v9 + 4041) & 4) == 0 )
    {
      v4 = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( v4 >= 0 )
      {
        DxgkAcquireAdapterDdiSync(*(_QWORD *)(v9 + 4032), 1);
        DpiDxgkDdiSetPowerState(v8, *((_QWORD *)DeviceExtension + 6), DeviceExtension[126], a2, a3);
        DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v9 + 4032));
        DpiReleaseCoreSyncAccessSafe(a1, 1, v12);
        v4 = 0;
      }
    }
    v10 = (_KEVENT *)(DeviceExtension + 246);
    if ( a2 == 1 )
    {
      KeClearEvent(v10);
      KeSetEvent((PRKEVENT)DeviceExtension + 42, 0, 0);
    }
    else
    {
      KeSetEvent(v10, 0, 0);
      KeClearEvent((PRKEVENT)DeviceExtension + 42);
    }
  }
  return (unsigned int)v4;
}
