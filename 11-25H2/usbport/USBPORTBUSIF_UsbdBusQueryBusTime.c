/*
 * XREFs of USBPORTBUSIF_UsbdBusQueryBusTime @ 0x180013A40
 * Callers:
 *     <none>
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x180013B70 (MPf_Get32BitFrameNumber.c)
 */

__int64 __fastcall USBPORTBUSIF_UsbdBusQueryBusTime(ULONG_PTR BugCheckParameter2, _DWORD *a2)
{
  ULONG_PTR v3; // rcx
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  unsigned int v6; // r8d
  __int64 v7; // rcx
  __int64 v8; // rdx

  if ( *(_DWORD *)BugCheckParameter2 != 1131640130 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x43737542uLL, 0LL);
  v3 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 48) + 64LL);
  if ( *(_DWORD *)v3 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F445052uLL, 0LL);
  v4 = *(_QWORD *)(v3 + 16);
  v5 = *(_DWORD **)(v4 + 64);
  if ( *v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v5, 0x4F444648uLL, 0LL);
  if ( a2 )
  {
    *a2 = MPf_Get32BitFrameNumber(v5);
    v6 = 0;
    v7 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v8 = 1178823010;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = a2;
      *(_QWORD *)(v8 + 24) = (unsigned int)*a2;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
