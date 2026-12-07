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

__int64 __fastcall DpiPdoSetDevicePower(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v8; // r12
  __int64 v9; // r14
  _KEVENT *v10; // rcx
  __int64 v12; // r8

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v8 = *(_QWORD *)(v3 + 40);
  v9 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 64LL);
  if ( *(_DWORD *)(v3 + 284) != a2 )
  {
    *(_DWORD *)(v3 + 284) = a2;
    if ( (*(_BYTE *)(v9 + 4041) & 4) == 0 )
    {
      v4 = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( v4 >= 0 )
      {
        DxgkAcquireAdapterDdiSync(*(_QWORD *)(v9 + 4032), 1);
        DpiDxgkDdiSetPowerState(v8, *(_QWORD *)(v3 + 48), *(unsigned int *)(v3 + 504), a2, a3);
        DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v9 + 4032));
        DpiReleaseCoreSyncAccessSafe(a1, 1, v12);
        v4 = 0;
      }
    }
    v10 = (_KEVENT *)(v3 + 984);
    if ( a2 == 1 )
    {
      KeClearEvent(v10);
      KeSetEvent((PRKEVENT)(v3 + 1008), 0, 0);
    }
    else
    {
      KeSetEvent(v10, 0, 0);
      KeClearEvent((PRKEVENT)(v3 + 1008));
    }
  }
  return (unsigned int)v4;
}
