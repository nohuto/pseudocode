/*
 * XREFs of USBPORT_Core_QueueTransferUrb @ 0x180014030
 * Callers:
 *     USBPORT_SCT_GetSetDescriptor @ 0x18000D5C0 (USBPORT_SCT_GetSetDescriptor.c)
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_SCT_VendorClassCommand @ 0x1800120D0 (USBPORT_SCT_VendorClassCommand.c)
 *     USBPORT_IsochTransfer @ 0x180012310 (USBPORT_IsochTransfer.c)
 *     USBPORT_ControlTransfer @ 0x180013C60 (USBPORT_ControlTransfer.c)
 *     USBPORT_BulkOrInterruptTransfer @ 0x180013E50 (USBPORT_BulkOrInterruptTransfer.c)
 *     USBPORT_GetMSFeatureDescriptor @ 0x18003B980 (USBPORT_GetMSFeatureDescriptor.c)
 *     USBPORT_SCT_GetConfiguration @ 0x18003BBD0 (USBPORT_SCT_GetConfiguration.c)
 *     USBPORT_SCT_GetInterface @ 0x18003BD30 (USBPORT_SCT_GetInterface.c)
 *     USBPORT_SCT_GetStatus @ 0x18003BEA0 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SCT_SetClearFeature @ 0x18003C050 (USBPORT_SCT_SetClearFeature.c)
 *     USBPORT_SendCommandEx @ 0x18003D9B0 (USBPORT_SendCommandEx.c)
 * Callees:
 *     USBPORT_Core_LockInsertPriorityTransfer @ 0x18001442C (USBPORT_Core_LockInsertPriorityTransfer.c)
 *     USBPORT_RH_NeoQueueAsyncTransfer @ 0x180015538 (USBPORT_RH_NeoQueueAsyncTransfer.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall USBPORT_Core_QueueTransferUrb(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v3; // rsi
  ULONG_PTR v4; // rsi
  _QWORD *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // rbp
  int v9; // eax
  bool v10; // zf
  KIRQL v11; // r13
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  _DWORD *v14; // rax
  _IRP *v15; // rdx
  ULONG_PTR v16; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v1 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x43787254uLL, 0LL);
  if ( *(_WORD *)(a1 + 2) == 50 )
  {
    *(_DWORD *)(v1 + 132) = *(_DWORD *)(a1 + 56);
  }
  else if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
  {
    *(_WORD *)(a1 + 2) = 8;
  }
  v3 = *(_QWORD *)(v1 + 440);
  if ( *(_DWORD *)(v3 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x66725045uLL, 0LL);
  v4 = *(_QWORD *)(v3 + 24);
  if ( *(_DWORD *)(v4 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
  v5 = *(_QWORD **)(v4 + 40);
  v6 = v5[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1381266801;
    *(_QWORD *)(v7 + 8) = v1;
    *(_QWORD *)(v7 + 16) = v4;
    *(_QWORD *)(v7 + 24) = a1;
  }
  v8 = v5[8];
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = *(_DWORD *)(v4 + 32);
  if ( (v9 & 2) == 0 )
  {
    v10 = *(_DWORD *)(v4 + 16) == 1346724712;
    *(_DWORD *)(v4 + 32) = v9 & 0xFFFFFFFB;
    if ( !v10 )
      KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 1096) + 280LL) && (*(_DWORD *)(v8 + 1676) & 0x40) == 0 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4696));
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2336));
      v13 = (KSPIN_LOCK *)(v8 + 2336);
      if ( (*(_DWORD *)(v8 + 1332) & 2) != 0 )
      {
        KeReleaseSpinLock(v13, v12);
      }
      else
      {
        KeReleaseSpinLock(v13, v12);
        *(_DWORD *)(v4 + 72) = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v8 + 1096) + 280LL))(
                                 *(_QWORD *)(v8 + 1088),
                                 v4 + 712);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 4696), v11);
    }
  }
  v10 = *(_BYTE *)(v1 + 69) == 0;
  *(_DWORD *)(v1 + 356) = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(v1 + 352) = *(_DWORD *)(a1 + 32);
  if ( v10 )
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(a1 + 48);
  }
  else
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(v1 + 80);
    *(_QWORD *)(v1 + 88) = *(_QWORD *)(a1 + 48);
  }
  *(_DWORD *)(v1 + 364) = 0;
  if ( (*(_DWORD *)(a1 + 16) & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v1 + 108), 8u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x8000u);
  if ( *(_DWORD *)(v4 + 444) == 1 )
    *(_QWORD *)(v1 + 372) = *(_QWORD *)(a1 + 128);
  *(_DWORD *)(v1 + 124) = *(_DWORD *)(v4 + 444);
  *(_DWORD *)(v1 + 128) = ((*(_DWORD *)(a1 + 32) & 1) == 0) + 1;
  v14 = *(_DWORD **)(a1 + 8);
  *(_DWORD *)(a1 + 36) = 0;
  if ( *v14 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v14, 0x48766544uLL, 0LL);
  v15 = *(_IRP **)(v1 + 208);
  if ( (*(_DWORD *)(v4 + 32) & 2) != 0 )
    return USBPORT_RH_NeoQueueAsyncTransfer(v5, v4, *(PIRP *)(v1 + 208));
  v16 = v5[8];
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x4F444648uLL, 0LL);
  if ( v15 )
    return IoCsqInsertIrpEx((PIO_CSQ)(v16 + 800), v15, (PIO_CSQ_IRP_CONTEXT)(v1 + 576), (PVOID)v1);
  *(_DWORD *)(v1 + 216) = 4;
  return USBPORT_Core_LockInsertPriorityTransfer(v5, v1);
}
