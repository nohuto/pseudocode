/*
 * XREFs of USBPORTBUSIF_UsbdBusQueryBusTimeEx @ 0x180030110
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPf_Get32BitMicroFrameNumber @ 0x180028120 (MPf_Get32BitMicroFrameNumber.c)
 */

__int64 __fastcall USBPORTBUSIF_UsbdBusQueryBusTimeEx(ULONG_PTR a1, unsigned int *a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rbp
  int *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = *(_QWORD *)(v4 + 16);
  v6 = *(int **)(v5 + 64);
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x4F444648u);
  v7 = 0;
  if ( a2 )
  {
    if ( (v6[330] & 0x10) != 0 )
    {
      v8 = MPf_Get32BitMicroFrameNumber((__int64)v6);
      *a2 = v8;
      v9 = *(_QWORD *)(v5 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v10 = 1178823010;
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_QWORD *)(v10 + 16) = a2;
        *(_QWORD *)(v10 + 24) = v8;
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}
