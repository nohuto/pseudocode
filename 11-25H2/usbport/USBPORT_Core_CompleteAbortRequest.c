/*
 * XREFs of USBPORT_Core_CompleteAbortRequest @ 0x18000D094
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x180001188 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x180003630 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x180031E30 (USBPORT_AxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_ClearMiniDumpData @ 0x180018130 (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetMiniDumpData @ 0x180024860 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_CompleteAbortRequest(_QWORD *Object, ULONG_PTR BugCheckParameter2, int a3)
{
  ULONG_PTR v3; // r12
  __int64 v5; // r14
  _IRP *v7; // rbp
  ULONG_PTR v8; // rax
  __int64 v9; // r8
  ULONG_PTR v10; // r15
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  _QWORD *v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 IoRequestFromObject; // rax
  __int64 v23; // r8
  void *v24; // r14
  __int64 v25; // rdx
  KIRQL v26; // bl
  int v27; // [rsp+20h] [rbp-68h]

  v3 = Object[8];
  v5 = a3;
  v7 = 0LL;
  USBPORT_AssertSig(v3);
  USBPORT_AssertSig(BugCheckParameter2);
  v8 = USBPORT_EndpointFromHandle(*(_QWORD *)(BugCheckParameter2 + 120));
  v9 = Object[8];
  v10 = v8;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 862085475;
    *(_QWORD *)(v11 + 8) = v8;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = BugCheckParameter2;
  }
  USBPORT_AssertSig(v8);
  if ( *(_QWORD *)(BugCheckParameter2 + 80) )
  {
    v20 = Object[8];
    v7 = *(_IRP **)(BugCheckParameter2 + 80);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v21 = 811753827;
      *(_QWORD *)(v21 + 8) = v5;
      *(_QWORD *)(v21 + 16) = v7;
      *(_QWORD *)(v21 + 24) = BugCheckParameter2;
    }
    v7->IoStatus.Status = v5;
    v7->IoStatus.Information = 0LL;
  }
  v12 = (_QWORD *)(BugCheckParameter2 + 72);
  if ( *(_QWORD *)(BugCheckParameter2 + 72) )
  {
    v16 = Object[8];
    v17 = (_QWORD *)(BugCheckParameter2 + 72);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = (_QWORD *)(BugCheckParameter2 + 72);
      v18 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v18 = 828531043;
      *(_QWORD *)(v18 + 8) = v5;
      *(_QWORD *)(v18 + 16) = v7;
      *(_QWORD *)(v18 + 24) = BugCheckParameter2;
    }
    v19 = *v12;
    if ( (int)v5 < 0 )
    {
      if ( !v19 )
        goto LABEL_19;
      *(_DWORD *)(v19 + 4) = -1073713152;
    }
    else
    {
      if ( !v19 )
      {
LABEL_19:
        USBPORT_EtwWriteHcDeviceEndpointData3(
          Object,
          *(_QWORD *)(BugCheckParameter2 + 88),
          v10,
          &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ABORT_PIPE,
          0LL,
          BugCheckParameter2 + 80);
        goto LABEL_5;
      }
      *(_DWORD *)(v19 + 4) = 0;
    }
    v12 = v17;
    goto LABEL_19;
  }
LABEL_5:
  v13 = *(_QWORD *)(BugCheckParameter2 + 88);
  if ( v13 )
  {
    LOBYTE(v27) = 1;
    USBPORT_DereferenceDeviceHandle(Object, v13, *v12, 1415737941LL, v27);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 96) )
  {
    v14 = Object[8];
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 845308259;
      *(_QWORD *)(v15 + 8) = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = BugCheckParameter2;
    }
    KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 96), 0, 0);
    *(_QWORD *)(BugCheckParameter2 + 96) = 0LL;
  }
  USBPORT_DereferenceEndpoint(Object, *(_QWORD *)(BugCheckParameter2 + 120));
  if ( v7 )
  {
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v3 + 1040), v7);
    v23 = Object[8];
    v24 = (void *)IoRequestFromObject;
    if ( *(_QWORD *)(v23 + 40) )
    {
      v25 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v25 = 878862691;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = IoRequestFromObject;
    }
    USBPORT_SetMiniDumpData(Object);
    v26 = KfRaiseIrql(2u);
    IofCompleteRequest(v7, 0);
    KeLowerIrql(v26);
    USBPORT_ClearMiniDumpData(Object);
    USBPORT_Core_FreeIoRequest(v24);
  }
  ExFreePoolWithTag((PVOID)BugCheckParameter2, 0x70627375u);
}
