/*
 * XREFs of USBPORT_Core_GetEndpointTransferCount @ 0x18000AFB8
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x1800095E8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1800096CC (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18001FEB0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 */

__int64 __fastcall USBPORT_Core_GetEndpointTransferCount(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  unsigned int v5; // ebx
  char v6; // al
  __int64 v7; // rdx
  char v8; // r13
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // r8
  _QWORD *v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // ecx
  _QWORD **v16; // r14
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // r8
  _QWORD *v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned int v25; // ecx
  __int64 v26; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v2);
  v6 = USBPORT_TxAcquireLock(a1, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = v6;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v9 = 811823205;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a2;
  }
  v10 = *(_QWORD **)(v2 + 4432);
  while ( v10 != (_QWORD *)(v2 + 4432) )
  {
    v11 = *(_QWORD *)(a1 + 64);
    v12 = v10 - 2;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v13 = 845377637;
      *(_QWORD *)(v13 + 8) = v10;
      *(_QWORD *)(v13 + 16) = v12[26];
      *(_QWORD *)(v13 + 24) = v12;
    }
    USBPORT_AssertSig((ULONG_PTR)(v10 - 2));
    v10 = (_QWORD *)*v10;
    v14 = USBPORT_EndpointFromHandle(v12[55]);
    v15 = v5 + 1;
    if ( v14 != a2 )
      v15 = v5;
    v5 = v15;
  }
  v16 = (_QWORD **)(v2 + 4392);
  v17 = *v16;
  while ( v17 != v16 )
  {
    v21 = *(_QWORD *)(a1 + 64);
    v22 = v17 - 37;
    if ( *(_QWORD *)(v21 + 40) )
    {
      v23 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v23 = 862154853;
      *(_QWORD *)(v23 + 8) = v17;
      *(_QWORD *)(v23 + 16) = v22[26];
      *(_QWORD *)(v23 + 24) = v22;
    }
    USBPORT_AssertSig((ULONG_PTR)(v17 - 37));
    v17 = (_QWORD *)*v17;
    v24 = USBPORT_EndpointFromHandle(v22[55]);
    v25 = v5 + 1;
    if ( v24 != a2 )
      v25 = v5;
    v5 = v25;
  }
  v18 = *(_QWORD *)(a1 + 64);
  v19 = 0LL;
  if ( *(_QWORD *)(v18 + 40) )
  {
    v26 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v26 = 878932069;
    *(_QWORD *)(v26 + 8) = 0LL;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = v5;
  }
  LOBYTE(v19) = v8;
  USBPORT_TxReleaseLock(a1, 0LL, v19);
  return v5;
}
