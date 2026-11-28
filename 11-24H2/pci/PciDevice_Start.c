/*
 * XREFs of PciDevice_Start @ 0x140057540
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     PcipCheckIntelDeviceLicensing @ 0x140021A04 (PcipCheckIntelDeviceLicensing.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 */

NTSTATUS __fastcall PciDevice_Start(PVOID Tag, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  struct _IO_WORKITEM *v7; // r14
  char v8; // [rsp+60h] [rbp+18h] BYREF
  PIO_WORKITEM_ROUTINE WorkerRoutine; // [rsp+68h] [rbp+20h] BYREF

  WorkerRoutine = 0LL;
  v8 = 1;
  if ( !PciSkipIntelLicenseCheck
    && *(_WORD *)(a3 + 40) == 0x8086
    && ((int)PcipCheckIntelDeviceLicensing(a3, &v8) < 0 || !v8) )
  {
    return -1073741223;
  }
  v7 = *(struct _IO_WORKITEM **)(a3 + 88);
  *(_BYTE *)(a3 + 120) = 1;
  *(_QWORD *)(a3 + 96) = Tag;
  *(_QWORD *)(a3 + 104) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a3 + 112) = *(_QWORD *)(a2 + 16);
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), Tag, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x400000) != 0 )
    {
      *(_BYTE *)(a3 + 120) = 0;
      PciDeviceStartWorker(*(_QWORD *)(a3 + 128), a3 + 96);
      return *((_DWORD *)Tag + 12);
    }
    else
    {
      *(_BYTE *)(*((_QWORD *)Tag + 23) + 3LL) |= 1u;
      PciGetDriverProxyEndpoint(&WorkerRoutine, (__int64)PciDeviceStartWorker);
      IoQueueWorkItem(v7, WorkerRoutine, CriticalWorkQueue, (PVOID)(a3 + 96));
      return 259;
    }
  }
  return result;
}
