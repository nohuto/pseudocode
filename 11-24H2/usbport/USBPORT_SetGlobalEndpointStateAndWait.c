/*
 * XREFs of USBPORT_SetGlobalEndpointStateAndWait @ 0x18000CC00
 * Callers:
 *     USBPORT_PokeEndpoint @ 0x18000B21C (USBPORT_PokeEndpoint.c)
 *     USBPORT_CloseEndpoint @ 0x18000BBC4 (USBPORT_CloseEndpoint.c)
 *     USBPORT_Core_FlushController @ 0x18000C278 (USBPORT_Core_FlushController.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180004CC0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_WaitEpStateEvent @ 0x18000CD40 (USBPORT_WaitEpStateEvent.c)
 *     USBPORT_AcquireEpListLock @ 0x18000CDC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_ReleaseEpListLock @ 0x1800144D0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointStateAndWait(__int64 a1, ULONG_PTR a2, int a3, unsigned int a4)
{
  __int64 v5; // rbp
  ULONG_PTR v6; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // ebp
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v21; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 64);
  v21 = 0;
  USBPORT_AssertSig(v6);
  v9 = *(_QWORD *)(a1 + 64);
  v10 = v5;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_DWORD *)v11 = 829449587;
    *(_QWORD *)(v11 + 16) = a2;
    *(_QWORD *)(v11 + 24) = v5;
  }
  USBPORT_AssertSig(a2);
  USBPORT_AcquireEpListLock(a1, &v21);
  v12 = USBPORT_iSetGlobalEndpointState(a1, a2, (unsigned int)v5);
  LOBYTE(v13) = v21;
  v14 = v12;
  USBPORT_ReleaseEpListLock(a1, v13);
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_DWORD *)v17 = 846226803;
    *(_QWORD *)(v17 + 16) = a2;
    *(_QWORD *)(v17 + 24) = v10;
  }
  USBPORT_WaitEpStateEvent(v15, a2, a4);
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_QWORD *)(v19 + 8) = 0LL;
    *(_QWORD *)(v19 + 24) = 0LL;
    *(_DWORD *)v19 = 879781235;
    *(_QWORD *)(v19 + 16) = a2;
  }
  return v14;
}
