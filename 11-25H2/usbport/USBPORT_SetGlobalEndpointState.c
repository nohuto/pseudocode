/*
 * XREFs of USBPORT_SetGlobalEndpointState @ 0x18000BEE4
 * Callers:
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_PokeEndpoint @ 0x18000B21C (USBPORT_PokeEndpoint.c)
 *     USBPORT_CloseEndpoint @ 0x18000BBC4 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 *     USBPORT_RebalanceEndpoints @ 0x18002EBBC (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180004CC0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_AcquireEpListLock @ 0x18000CDC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_ReleaseEpListLock @ 0x1800144D0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointState(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v4; // rsi
  ULONG_PTR v5; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // ebx
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v4 = a3;
  v5 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  USBPORT_AssertSig(v5);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_DWORD *)v8 = 829449587;
    *(_QWORD *)(v8 + 16) = a2;
    *(_QWORD *)(v8 + 24) = v4;
  }
  USBPORT_AssertSig(a2);
  USBPORT_AcquireEpListLock(a1, &v13);
  v9 = USBPORT_iSetGlobalEndpointState(a1, a2, (unsigned int)v4);
  LOBYTE(v10) = v13;
  v11 = v9;
  USBPORT_ReleaseEpListLock(a1, v10);
  return v11;
}
