/*
 * XREFs of IppDetachNlClientCompleteWorkerRoutine @ 0x140009C30
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F3F0 (_InetDereferenceCompartmentAf.c)
 *     IppDetachNlClientComplete @ 0x14008F504 (IppDetachNlClientComplete.c)
 *     IpDetachNlClient @ 0x140127560 (IpDetachNlClient.c)
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x14008F6A4 (WfpAleEndpointTeardownHandler.c)
 *     WPP_SF_s @ 0x140174BC4 (WPP_SF_s_ea_140174BC4.c)
 */

void __fastcall IppDetachNlClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  __int64 v5; // r8
  char **v6; // rdx
  PVOID *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)Context;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 9 * (*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) + 7LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 464), &LockHandle);
  while ( *(_DWORD *)(v2 + 472) )
    ;
  v5 = *(_QWORD *)Context;
  v6 = (char **)*((_QWORD *)Context + 2);
  if ( v6[1] != Context + 16 || (v7 = (PVOID *)*((_QWORD *)Context + 3), *v7 != Context + 16) )
    __fastfail(3u);
  *v7 = v6;
  v6[1] = (char *)v7;
  --*(_DWORD *)(v5 + 496);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (*(_BYTE *)(*((_QWORD *)Context + 5) + 14LL) & 0x10) != 0 )
  {
    WfpAleEndpointTeardownHandler(*(_QWORD *)(v2 + 8 * v4 + 64));
    *(_QWORD *)(v2 + 8 * v4 + 64) = 0LL;
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 8));
  NmrProviderDetachClientComplete(*((HANDLE *)Context + 6));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      &WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
      *(_QWORD *)(*(_QWORD *)Context + 8LL));
  }
}
