/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8
 * Callers:
 *     USBPORT_IsrDpc @ 0x180012B30 (USBPORT_IsrDpc.c)
 *     USBPORT_RH_NeoQueueAsyncTransfer @ 0x180015538 (USBPORT_RH_NeoQueueAsyncTransfer.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800223F0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x180038F00 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1800399D8 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x180039B14 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORTRTPM_CompleteHubWWIrp @ 0x180042800 (USBPORTRTPM_CompleteHubWWIrp.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x18000E1D8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPdoExt @ 0x18001D600 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18001FD10 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x180035500 (USBPORT_CompleteHubPdoWaitWake.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Invalidate(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rdx
  KIRQL v4; // r12
  __int64 RootHubPdoExt; // rax
  __int64 v6; // rsi
  ULONG_PTR v7; // rcx
  _DWORD *v8; // rbp
  void *v9; // rbx
  __int64 v10; // rcx
  PVOID SystemArgument1; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  SystemArgument1 = 0LL;
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v10 = *(_QWORD *)(v3 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
    *(_DWORD *)v10 = 1447651442;
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v6 = RootHubPdoExt;
  if ( RootHubPdoExt )
  {
    v7 = *(_QWORD *)(RootHubPdoExt + 1032);
    if ( v7 )
    {
      v8 = (_DWORD *)USBPORT_EndpointFromHandle(v7);
      USBPORT_AssertSig((ULONG_PTR)v8);
      if ( v8[126] == 2 )
      {
        v9 = (void *)USBPORT_Core_AllocIoRequest(a1, 0LL, 1885620306LL);
        if ( v9 )
        {
          if ( (int)USBPORT_ReferenceEndpoint(a1, v8, &SystemArgument1, v6, 1752322117) >= 0
            && KeInsertQueueDpc((PRKDPC)(v1 + 4792), SystemArgument1, v9) )
          {
            v8[126] = 3;
          }
          else
          {
            USBPORT_Core_UnlinkAndFreeIoRequest(v9);
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1056), v4);
  if ( v6 )
  {
    if ( *(_BYTE *)(v6 + 1116) )
      USBPORT_CompleteHubPdoWaitWake(a1, 0LL);
  }
}
