/*
 * XREFs of USBPORT_PokeEndpoint @ 0x18000B21C
 * Callers:
 *     USBPORT_InitializeDevice @ 0x18000A790 (USBPORT_InitializeDevice.c)
 * Callees:
 *     USBPORT_SetGlobalEndpointState @ 0x18000BEE4 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18000CC00 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPx_OpenEndpoint @ 0x1800268F8 (MPx_OpenEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x180027CDC (USBPORT_HalAllocateCommonBuffer.c)
 *     MPf_QueryEndpointRequirements @ 0x18002850C (MPf_QueryEndpointRequirements.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x180041BB8 (USBPORT_HalFreeCommonBufferToFreeList.c)
 */

__int64 __fastcall USBPORT_PokeEndpoint(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 CommonBuffer; // rdi
  int v9; // ebp
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v11 = 0LL;
  USBPORT_AssertSig(v2);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1701539696;
    *(_QWORD *)(v6 + 8) = a2;
  }
  USBPORT_SetGlobalEndpointStateAndWait(a1, a2, 2LL);
  USBPORT_SetGlobalEndpointState(a1, a2, 18LL);
  if ( *(_QWORD *)(a2 + 416) )
  {
    USBPORT_HalFreeCommonBufferToFreeList(a1);
    *(_QWORD *)(a2 + 416) = 0LL;
  }
  if ( (*(_DWORD *)(v2 + 1320) & 0x400) == 0 )
    MPf_QueryEndpointRequirements(v2, a2, &v11);
  v7 = v11;
  if ( (_DWORD)v11 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, (unsigned int)v11);
    if ( CommonBuffer )
      goto LABEL_9;
    v7 = v11;
  }
  else
  {
    CommonBuffer = 0LL;
  }
  if ( v7 )
  {
    *(_QWORD *)(a2 + 416) = 0LL;
    v9 = -1073741670;
    USBPORT_SetGlobalEndpointState(a1, a2, 13LL);
    goto LABEL_10;
  }
LABEL_9:
  *(_QWORD *)(a2 + 416) = CommonBuffer;
  v9 = 0;
LABEL_10:
  if ( *(_QWORD *)(a2 + 416) && CommonBuffer )
  {
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(CommonBuffer + 48);
    *(_DWORD *)(a2 + 464) = *(_DWORD *)(CommonBuffer + 56);
    *(_DWORD *)(a2 + 468) = *(_DWORD *)(CommonBuffer + 24);
  }
  if ( v9 >= 0 )
  {
    MPx_OpenEndpoint(v2, a2);
    USBPORT_SetGlobalEndpointState(a1, a2, 20LL);
    USBPORT_SetGlobalEndpointState(a1, a2, 4LL);
  }
  return (unsigned int)v9;
}
