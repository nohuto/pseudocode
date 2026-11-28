/*
 * XREFs of USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003C4C8
 * Callers:
 *     USBPORT_StopDevice @ 0x18002C224 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AbortAllTransfers @ 0x1800095E8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_SetDeviceHandleState @ 0x18000AD7C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x18000B8CC (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1800269F4 (USBPORT_InternalCloseConfiguration.c)
 */

__int128 *__fastcall USBPORT_AbortAllTransfersAndCloseAllPipes(_QWORD *a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // r8
  __int64 v4; // rbp
  __int128 *result; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // rbp
  __int64 v9; // rcx
  KIRQL v10; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-28h]
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1[8];
  v14 = 0LL;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  USBPORT_ReferenceAllDeviceHandles((__int64)a1, (__int64)&v14, v3, 1147232833, v13, &v14);
  while ( 1 )
  {
    v4 = v14;
    result = &v14;
    if ( (__int128 *)v14 == &v14 )
      break;
    if ( *(__int128 **)(v14 + 8) != &v14 || (v6 = *(_QWORD *)v14, *(_QWORD *)(*(_QWORD *)v14 + 8LL) != (_QWORD)v14) )
      __fastfail(3u);
    *(_QWORD *)&v14 = *(_QWORD *)v14;
    *(_QWORD *)(v6 + 8) = &v14;
    v7 = a1[8];
    v8 = *(_QWORD *)(v4 - 48);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v9 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_DWORD *)v9 = 1986284364;
      *(_QWORD *)(v9 + 8) = v8;
    }
    KeWaitForSingleObject((PVOID)(v7 + 1576), Executive, 0, 0, 0LL);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
    USBPORT_SetDeviceHandleState((__int64)a1, v8, 8, 14);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v10);
    USBPORT_AbortAllTransfers(a1, v8, 1);
    if ( *(_QWORD *)(v8 + 72) )
      USBPORT_InternalCloseConfiguration(v8, a1);
    USBPORT_ClosePipe(v8, a1, v8 + 80);
    v11 = a1[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 1986284373;
      *(_QWORD *)(v12 + 8) = v8;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v11 + 1576), 16, 1, 0);
    USBPORT_DereferenceDeviceHandle((__int64)a1, (char *)v8, (__int64)&v14, 0x44616241u, 1);
  }
  return result;
}
