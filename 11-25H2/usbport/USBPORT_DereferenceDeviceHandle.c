/*
 * XREFs of USBPORT_DereferenceDeviceHandle @ 0x180018A10
 * Callers:
 *     USBPORT_DeleteDeviceHandle @ 0x180008FCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1800091C0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x18000A790 (USBPORT_InitializeDevice.c)
 *     USBPORT_RundownHostController @ 0x18000B3C4 (USBPORT_RundownHostController.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x18000D094 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1800201E8 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1800204C0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_BusContextEvent @ 0x180020B68 (USBPORT_BusContextEvent.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x180020F10 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180021FB0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800223F0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_DerefDeviceHandle @ 0x180025850 (USBPORTBUSIF_DerefDeviceHandle.c)
 *     USBPORT_ClearTtBuffer @ 0x180026CFC (USBPORT_ClearTtBuffer.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x18002F770 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x18002F820 (USBPORTBUSIF_RemoveUsbDevice.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x18002F8B0 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORT_ClearBusContextList @ 0x1800304EC (USBPORT_ClearBusContextList.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003C4C8 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x18003D5CC (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_SetDeviceHandleState @ 0x18000AD7C (USBPORT_SetDeviceHandleState.c)
 */

void __fastcall USBPORT_DereferenceDeviceHandle(__int64 a1, char *a2, __int64 a3, unsigned int a4, char a5)
{
  ULONG_PTR v5; // rax
  __int64 v7; // r13
  KSPIN_LOCK *v10; // rbp
  KIRQL v11; // al
  __int64 v12; // r8
  KIRQL v13; // r12
  __int64 v14; // rdx
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // r8
  char v20; // di
  _DWORD *v21; // r13
  int v22; // eax
  _QWORD *v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  void *v26; // rcx
  char v27; // [rsp+60h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  v27 = 0;
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = (KSPIN_LOCK *)(v5 + 4672);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4672));
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 728134244;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = a3;
    *(_QWORD *)(v14 + 24) = v7;
  }
  if ( *(_DWORD *)a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x48766544uLL, 0LL);
  v15 = a2 + 216;
  v16 = (_QWORD *)*((_QWORD *)a2 + 27);
  while ( 1 )
  {
    v17 = v16;
    if ( v16 == v15 )
      break;
    v18 = v16 - 4;
    v16 = (_QWORD *)*v16;
    if ( v18[2] == a3 && *((_DWORD *)v18 + 1) == (_DWORD)v7 )
    {
      v27 = 1;
      if ( (_QWORD *)v16[1] == v17 )
      {
        v19 = (_QWORD *)v17[1];
        if ( (_QWORD *)*v19 == v17 )
        {
          *v19 = v16;
          v16[1] = v19;
          v20 = *((_BYTE *)v18 + 48);
          ExFreePoolWithTag(v18, 0x70627375u);
          v21 = a2 + 232;
          goto LABEL_12;
        }
      }
LABEL_18:
      __fastfail(3u);
    }
  }
  v20 = a5;
  v21 = a2 + 232;
  v22 = *((_DWORD *)a2 + 58);
  if ( v22 )
    *v21 = v22 - 1;
LABEL_12:
  if ( v20 && _InterlockedDecrement((volatile signed __int32 *)a2 + 12) < 0 )
    KeSetEvent((PRKEVENT)a2 + 1, 0, 0);
  if ( (_QWORD *)*v15 != v15 || *v21 )
  {
    KeReleaseSpinLock(v10, v13);
  }
  else
  {
    USBPORT_SetDeviceHandleState(a1, (ULONG_PTR)a2, 32, 10);
    v23 = a2 + 160;
    v24 = *((_QWORD *)a2 + 20);
    if ( *(char **)(v24 + 8) != a2 + 160 )
      goto LABEL_18;
    v25 = (_QWORD *)*((_QWORD *)a2 + 21);
    if ( (_QWORD *)*v25 != v23 )
      goto LABEL_18;
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
    *((_QWORD *)a2 + 21) = a2 + 160;
    *v23 = v23;
    *((_DWORD *)a2 + 5) = 32;
    KeReleaseSpinLock(v10, v13);
    if ( v27 )
    {
      v26 = (void *)*((_QWORD *)a2 + 59);
      if ( v26 )
      {
        ExFreePoolWithTag(v26, 0x70627375u);
        *((_QWORD *)a2 + 59) = 0LL;
      }
      ExFreePoolWithTag(a2, 0x70627375u);
    }
  }
}
