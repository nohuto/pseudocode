/*
 * XREFs of USBPORT_CloseEndpoint @ 0x18000BBC4
 * Callers:
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 * Callees:
 *     USBPORT_DereferenceTt @ 0x18000929C (USBPORT_DereferenceTt.c)
 *     MPx_FreeBandwidth @ 0x18000BA10 (MPx_FreeBandwidth.c)
 *     USBPORT_ClearTtBufferAndWait @ 0x18000BAB8 (USBPORT_ClearTtBufferAndWait.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18000BEE4 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x18000BFA0 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     MPf_DbgFreeEndpoint @ 0x18000C098 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18000CC00 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_CloseEndpointRefList @ 0x180027B1C (USBPORT_CloseEndpointRefList.c)
 *     USBPORT_FreeEndpointForwardProgressContext @ 0x180027B64 (USBPORT_FreeEndpointForwardProgressContext.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x180039698 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x180041BB8 (USBPORT_HalFreeCommonBufferToFreeList.c)
 */

void __fastcall USBPORT_CloseEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG_PTR v9; // rdx
  void *v10; // rcx
  KSPIN_LOCK *v11; // rcx
  KIRQL v12; // si
  _QWORD **v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  struct _MDL *v17; // rcx
  void *v18; // rcx
  _QWORD **v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rdi
  struct _MDL *v23; // rcx
  void *v24; // rcx

  USBPORT_AssertSig(a1);
  v6 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v6);
  USBPORT_EtwWriteHcDeviceEndpoint(a2, a1, a3, &USBPORT_ETW_EVENT_ENDPOINT_CLOSE);
  v7 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_DWORD *)v8 = 1346727011;
    *(_QWORD *)(v8 + 8) = a3;
    *(_QWORD *)(v8 + 24) = a1;
  }
  if ( (*(_DWORD *)(a3 + 32) & 2) != 0 && *(_DWORD *)(a3 + 444) == 3 )
    USBPORT_Ev_Rh_IntrEp_Close(a2);
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 5LL);
  USBPORT_ClearTtBufferAndWait(a2, a1, a3);
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 2LL);
  MPx_FreeBandwidth(v6, a3);
  v9 = *(_QWORD *)(a3 + 64);
  if ( v9 )
  {
    USBPORT_DereferenceTt(a2, v9, a3, 0x54547065u);
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  USBPORT_CloseEndpointRefList(a2, a3);
  USBPORT_SetGlobalEndpointState(a2, a3, 3LL);
  MPf_DbgFreeEndpoint(v6, a3);
  if ( *(_QWORD *)(a3 + 416) )
    USBPORT_HalFreeCommonBufferToFreeList(a2);
  v10 = *(void **)(a3 + 496);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0x70627375u);
    *(_QWORD *)(a3 + 496) = 0LL;
  }
  USBPORT_FreeEndpointForwardProgressContext(a3);
  v11 = *(KSPIN_LOCK **)(a3 + 24);
  if ( v11 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc(v11);
    while ( 1 )
    {
      v13 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 24LL);
      v14 = *v13;
      if ( *v13 == v13 )
        break;
      if ( (_QWORD **)v14[1] != v13 || (v15 = (_QWORD *)*v14, *(_QWORD **)(*v14 + 8LL) != v14) )
LABEL_35:
        __fastfail(3u);
      *v13 = v15;
      v16 = v14 - 1;
      v15[1] = v13;
      v17 = (struct _MDL *)v14[6];
      if ( v17 )
        IoFreeMdl(v17);
      v18 = (void *)v16[5];
      if ( v18 )
      {
        if ( *((_BYTE *)v16 + 48) )
          MmFreeContiguousMemory(v18);
        else
          ExFreePoolWithTag(v18, 0);
      }
      ExFreePoolWithTag(v16, 0);
    }
    while ( 1 )
    {
      v19 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 8LL);
      v20 = *v19;
      if ( *v19 == v19 )
        break;
      if ( (_QWORD **)v20[1] != v19 )
        goto LABEL_35;
      v21 = (_QWORD *)*v20;
      if ( *(_QWORD **)(*v20 + 8LL) != v20 )
        goto LABEL_35;
      *v19 = v21;
      v22 = v20 - 1;
      v21[1] = v19;
      v23 = (struct _MDL *)v20[6];
      if ( v23 )
        IoFreeMdl(v23);
      v24 = (void *)v22[5];
      if ( v24 )
      {
        if ( *((_BYTE *)v22 + 48) )
          MmFreeContiguousMemory(v24);
        else
          ExFreePoolWithTag(v24, 0);
      }
      ExFreePoolWithTag(v22, 0);
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a3 + 24), v12);
    ExFreePoolWithTag(*(PVOID *)(a3 + 24), 0x70627375u);
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
}
