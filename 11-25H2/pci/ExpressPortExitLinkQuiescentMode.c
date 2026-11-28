/*
 * XREFs of ExpressPortExitLinkQuiescentMode @ 0x14005C420
 * Callers:
 *     <none>
 * Callees:
 *     PciProgramInterruptResource @ 0x1400099D4 (PciProgramInterruptResource.c)
 *     PciDeviceCallCritical @ 0x14000EC48 (PciDeviceCallCritical.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 */

__int64 __fastcall ExpressPortExitLinkQuiescentMode(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ebp
  struct _KEVENT *v4; // rdi
  __int64 i; // rsi
  int v6; // eax
  int v7; // eax
  unsigned int (__fastcall *v8)(_QWORD, _QWORD); // [rsp+50h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( *(_DWORD *)a1 != 1937068364 )
    return 3221225485LL;
  v3 = 0;
  v4 = *(struct _KEVENT **)(*(_QWORD *)(a1 + 16) + 144LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v4[7], Executive, 0, 0, 0LL);
  for ( i = (__int64)v4[6].Header.WaitListHead.Flink; i; i = *(_QWORD *)(i + 152) )
  {
    PciGetDriverProxyEndpoint(&v8, (__int64)PciUpdateHardware);
    v6 = PciDeviceCallCritical(i, v8, 1LL);
    if ( v6 < 0 )
      v3 = v6;
    v7 = PciProgramInterruptResource(i);
    if ( v7 < 0 )
      v3 = v7;
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(i + 176), 0LL, 0x20u);
  }
  KeSetEvent(v4 + 7, 0, 0);
  KeLeaveCriticalRegion();
  KeSetEvent(v4 + 8, 0, 0);
  result = v3;
  *(_BYTE *)(a1 + 4) = 0;
  return result;
}
