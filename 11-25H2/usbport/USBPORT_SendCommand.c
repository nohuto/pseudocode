/*
 * XREFs of USBPORT_SendCommand @ 0x18000DBD8
 * Callers:
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x18000A790 (USBPORT_InitializeDevice.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x18000D3B0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_InternalOpenInterface @ 0x18000F38C (USBPORT_InternalOpenInterface.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x18002F570 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_SyncClearStall @ 0x18003C250 (USBPORT_SyncClearStall.c)
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 *     USBPORT_SelectConfiguration @ 0x180041E10 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x180014030 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1800162A0 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_Core_AllocTransferEx @ 0x18001A780 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x18001BE4C (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180021200 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORT_SendCommand(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 Pool2; // rax
  __int64 v14; // r8
  unsigned int v15; // edi
  ULONG_PTR v17; // r13
  __int64 v18; // rdx
  unsigned int *v19; // r10
  ULONG v20; // edx
  PMDL Mdl; // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int *v33; // rcx
  int v34; // edx
  int v35; // eax
  _DWORD *v36; // rdx
  int v37; // eax
  _DWORD *v38; // r8
  int Irp; // [rsp+20h] [rbp-50h]
  struct _KEVENT Event; // [rsp+50h] [rbp-20h] BYREF
  unsigned int *P; // [rsp+A0h] [rbp+30h]

  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(a1);
  USBPORT_AssertSig(*(_QWORD *)(a2 + 64));
  v11 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1666073939;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  Pool2 = ExAllocatePool2(64LL, 144LL, 1885500277LL);
  if ( Pool2 )
    P = (unsigned int *)Pool2;
  else
    Pool2 = 0LL;
  if ( Pool2 )
  {
    Irp = 1684890451;
    v15 = USBPORT_NeoReferenceDeviceHandle(a2, a1, Pool2);
    if ( (v15 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
      {
        v35 = USBPORT_NtStatus_TO_UsbdStatus(v15);
        *v36 = v35;
      }
    }
    else
    {
      v17 = USBPORT_EndpointFromHandle(*(_QWORD *)(a1 + 104));
      USBPORT_AssertSig(v17);
      v18 = *(_QWORD *)a3;
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      *((_QWORD *)P + 16) = v18;
      P[8] = 2;
      *((_QWORD *)P + 3) = a1 + 80;
      *((_QWORD *)P + 1) = a1;
      P[4] = 0;
      if ( (v18 & 0x80u) == 0LL )
        P[8] &= ~1u;
      else
        P[8] |= 1u;
      P[9] = a5;
      *((_QWORD *)P + 5) = a4;
      *((_QWORD *)P + 6) = 0LL;
      v19 = P;
      v20 = P[9];
      if ( v20 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v20, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v15 = USBPORT_SetUSBDError(0LL, 3221229568LL, v22);
        }
        v19 = P;
      }
      v23 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 1130655347;
        v25 = P[9];
        *(_QWORD *)(v24 + 16) = *a3;
        *(_QWORD *)(v24 + 24) = a3[1];
        *(_QWORD *)(v24 + 8) = v25;
        v19 = P;
      }
      if ( (v15 & 0x80000000) != 0 )
      {
        if ( a7 )
        {
          v37 = USBPORT_NtStatus_TO_UsbdStatus(v15);
          *v38 = v37;
        }
      }
      else
      {
        v26 = USBPORT_Core_AllocTransferEx(a2, (_DWORD)v19, a1, 0, (__int64)&Event, 5000, 0LL, 0LL);
        v28 = (unsigned int)v26;
        if ( v26 < 0 )
        {
          v33 = P;
        }
        else
        {
          USBPORT_EtwWriteHcDeviceEndpointData2(a2, a1, v17, &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
          USBPORT_Core_QueueTransferUrb(P);
          v29 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v29 + 40) )
          {
            v30 = *(_QWORD *)(v29 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
            *(_DWORD *)v30 = 1951684467;
            *(_QWORD *)(v30 + 8) = 0LL;
            *(_QWORD *)(v30 + 16) = 0LL;
            *(_QWORD *)(v30 + 24) = P;
          }
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          v31 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v31 + 40) )
          {
            v32 = *(_QWORD *)(v31 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
            *(_DWORD *)v32 = 1683249011;
            *(_QWORD *)(v32 + 8) = 0LL;
            *(_QWORD *)(v32 + 16) = 0LL;
            *(_QWORD *)(v32 + 24) = P;
          }
          v33 = P;
          v28 = P[1];
        }
        v15 = USBPORT_SetUSBDError(v33, v28, v27);
        v19 = P;
        if ( a6 )
          *a6 = P[9];
        if ( a7 )
          *a7 = v34;
      }
      LOBYTE(Irp) = 1;
      USBPORT_DereferenceDeviceHandle(a2, a1, v19, 1684890451LL, Irp);
    }
    ExFreePoolWithTag(P, 0x70627375u);
  }
  else if ( a7 )
  {
    *a7 = -1073737728;
    return (unsigned int)USBPORT_SetUSBDError(0LL, 3221229568LL, v14);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v15;
}
