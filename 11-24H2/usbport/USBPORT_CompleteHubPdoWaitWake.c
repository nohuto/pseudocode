/*
 * XREFs of USBPORT_CompleteHubPdoWaitWake @ 0x180035500
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x18001DE7C (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x180036DC0 (USBPORT_PoRequestCompletionD0.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x18001DDD4 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_SetHcFdoPowerState @ 0x180037C3C (USBPORT_SetHcFdoPowerState.c)
 */

void __fastcall USBPORT_CompleteHubPdoWaitWake(__int64 a1, int a2)
{
  ULONG_PTR v2; // rbx
  __int64 v5; // rax
  _QWORD *v6; // r15
  ULONG_PTR v7; // r14
  ULONG_PTR v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // al
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // rbp
  __int64 v15; // rdx
  ULONG_PTR v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  KIRQL v19; // al
  unsigned int v20; // r12d
  KIRQL v21; // r14
  __int64 v22; // r9
  __int64 *IoRequestFromObject; // rbx
  __int64 v24; // rcx
  ULONG_PTR v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = USBPORT_RefRootHubPdo(a1, 0xCu);
  v6 = (_QWORD *)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 64);
    USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F445052u);
    v8 = *(_QWORD *)(a1 + 64);
    USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 726431607;
      *(_QWORD *)(v10 + 8) = 0LL;
      *(_QWORD *)(v10 + 16) = a1;
      *(_QWORD *)(v10 + 24) = 0LL;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1872));
    v12 = *(_QWORD *)(a1 + 64);
    v13 = *(_QWORD *)(v7 + 1072);
    v14 = v11;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v15 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v15 = 1766539607;
      *(_QWORD *)(v15 + 8) = a1;
      *(_QWORD *)(v15 + 16) = v13;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    if ( v13 && _InterlockedExchange64((volatile __int64 *)(v13 + 104), 0LL) )
    {
      *(_QWORD *)(v7 + 1072) = 0LL;
      v16 = *(_QWORD *)(a1 + 64);
      USBPORT_AssertSig(v16, *(_DWORD *)v16, 0x4F444648u);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 759986039;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = a1;
        *(_QWORD *)(v18 + 24) = v14;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 1872), v14);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
      v20 = *(_DWORD *)(v2 + 1680);
      v21 = v19;
      if ( a2 < 0 )
      {
        v22 = 10LL;
      }
      else
      {
        if ( (*(_DWORD *)(v2 + 1676) & 0x10) != 0 )
          PoSetSystemWake((PIRP)v13);
        v22 = 9LL;
      }
      USBPORT_SetHcFdoPowerState(a1, 0LL, v20, v22);
      *(_DWORD *)(v2 + 1676) &= ~0x10u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v21);
      IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)v6, v13);
      USBPORT_Core_IoCompleteIrp(v24, (_IRP *)v13, 0LL, a2, 0LL);
      USBPORT_Core_FreeIoRequest(IoRequestFromObject);
    }
    else
    {
      v25 = *(_QWORD *)(a1 + 64);
      USBPORT_AssertSig(v25, *(_DWORD *)v25, 0x4F444648u);
      v26 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v26 + 40) )
      {
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v27 = 759986039;
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_QWORD *)(v27 + 16) = a1;
        *(_QWORD *)(v27 + 24) = v14;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v25 + 1872), v14);
    }
    USBPORT_DerefRootHubPdo(a1, v6, 12);
  }
}
