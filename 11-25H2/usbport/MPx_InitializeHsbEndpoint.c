/*
 * XREFs of MPx_InitializeHsbEndpoint @ 0x18002784C
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x180027C98 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     MPf_UsbxInitHsbEndpoint @ 0x180028CB4 (MPf_UsbxInitHsbEndpoint.c)
 */

__int64 __fastcall MPx_InitializeHsbEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 *v4; // rsi
  int v6; // eax
  unsigned int v10; // ecx
  __int64 Pool2; // rax
  unsigned int inited; // eax

  v3 = 0;
  v4 = (__int64 *)(a2 + 496);
  *(_QWORD *)(a2 + 496) = 0LL;
  v6 = *(_DWORD *)(a1 + 1320);
  if ( (v6 & 0x10) == 0 )
    return 0LL;
  if ( (v6 & 0x400) != 0 )
    v10 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 692LL);
  else
    v10 = USB2LIB_EndpointContextSize;
  if ( !v10 || a2 == -496 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, v10, 1885500277LL);
    if ( Pool2 )
    {
      *v4 = Pool2;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        inited = MPf_UsbxInitHsbEndpoint(a1, a2, a3);
        return (unsigned int)USBPORT_MiniportStatus_TO_NtStatus(inited);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
