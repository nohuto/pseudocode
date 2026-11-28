/*
 * XREFs of USBPORT_NeoReferenceDeviceHandle @ 0x180021200
 * Callers:
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_GetBusContext @ 0x180020D50 (USBPORT_GetBusContext.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x180020F10 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_RefDeviceHandle @ 0x180021140 (USBPORTBUSIF_RefDeviceHandle.c)
 *     USBPORT_AllocDeviceHandle @ 0x1800219BC (USBPORT_AllocDeviceHandle.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800223F0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x18002EF20 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x18002F010 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x18003CB5C (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 *     USBPORT_SendCommandEx @ 0x18003D9B0 (USBPORT_SendCommandEx.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_NeoReferenceDeviceHandle(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  ULONG_PTR v6; // rsi
  unsigned int v10; // ebx
  KIRQL v11; // r12
  __int64 v12; // r15
  __int64 Pool2; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8

  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v10 = 0;
  if ( !a2 )
    return 3221225485LL;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x48766544u);
  if ( *(_DWORD *)(a2 + 20) == 8 )
  {
    v10 = -1073741810;
  }
  else
  {
    if ( a6 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
    v12 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = a2;
      *(_DWORD *)Pool2 = 1383490884;
      v12 = Pool2;
      *(_QWORD *)(Pool2 + 16) = a3;
      *(_DWORD *)(Pool2 + 4) = a5;
      *(_QWORD *)(Pool2 + 24) = 0LL;
      *(_BYTE *)(Pool2 + 48) = a6;
      v14 = (_QWORD *)(Pool2 + 32);
      v15 = *(_QWORD **)(a2 + 224);
      if ( *v15 != a2 + 216 )
        __fastfail(3u);
      *v14 = a2 + 216;
      v14[1] = v15;
      *v15 = v14;
      *(_QWORD *)(a2 + 224) = v14;
    }
    else
    {
      ++*(_DWORD *)(a2 + 232);
    }
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 761688676;
      *(_QWORD *)(v17 + 8) = a2;
      *(_QWORD *)(v17 + 16) = a3;
      *(_QWORD *)(v17 + 24) = a5;
    }
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 828797540;
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_QWORD *)(v19 + 16) = v12;
      *(_QWORD *)(v19 + 24) = a6;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4672), v11);
  return v10;
}
