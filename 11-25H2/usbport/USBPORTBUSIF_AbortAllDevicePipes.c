/*
 * XREFs of USBPORTBUSIF_AbortAllDevicePipes @ 0x18001FEB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000AFB8 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18000CFC0 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x180020940 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x180021598 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18002183C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 */

__int64 __fastcall USBPORTBUSIF_AbortAllDevicePipes(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // r12
  _QWORD *v5; // rbp
  __int64 v6; // rdx
  unsigned int v7; // r15d
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // rdx
  _QWORD *i; // rdi
  ULONG_PTR v13; // rcx
  ULONG_PTR v14; // rbx
  __int64 v15; // rcx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = *(_QWORD **)(v4 + 16);
  USBPORT_AssertSig(v5[8], *(_DWORD *)v5[8], 0x4F444648u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  v6 = v5[8];
  v7 = 0;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 1986284364;
    *(_QWORD *)(v8 + 8) = a2;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  if ( (unsigned __int8)USBPORT_NeoValidDeviceHandle((_DWORD)v5, a2, v9, 0) )
  {
    for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
    {
      USBPORT_AssertSig((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x48706950u);
      v13 = *(i - 1);
      if ( v13 != 235802126 )
      {
        v14 = USBPORT_EndpointFromHandle(v13);
        if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount((__int64)v5, v14) )
          USBPORT_Core_SyncAbortEndpoint(v5, v14);
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
  v10 = v5[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v15 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
    *(_DWORD *)v15 = 1986284373;
    *(_QWORD *)(v15 + 8) = a2;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v10 + 1576), 16, 1, 0);
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v4 + 16));
  return v7;
}
