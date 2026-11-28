/*
 * XREFs of PciFpbReleaseBusNumberRange @ 0x14005E108
 * Callers:
 *     PciPreScanBus @ 0x140087A40 (PciPreScanBus.c)
 * Callees:
 *     PciFpbResourceDescriptorContainsRange @ 0x140004248 (PciFpbResourceDescriptorContainsRange.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     PciFpbDestroyResourceDescriptor @ 0x140050DC8 (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbResourceDescriptorSetRange @ 0x14005E3B8 (PciFpbResourceDescriptorSetRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1400790B8 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpCommitBusNumbers @ 0x1400791F0 (PciFpbpCommitBusNumbers.c)
 *     PciFpbInitializeResourceDescriptor @ 0x14007F83C (PciFpbInitializeResourceDescriptor.c)
 */

__int64 __fastcall PciFpbReleaseBusNumberRange(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // r9
  unsigned int v7; // r14d
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v11[3]; // [rsp+38h] [rbp-48h] BYREF
  int v12; // [rsp+68h] [rbp-18h]

  v10 = 0LL;
  v12 = 0;
  memset(v11, 0, sizeof(v11));
  PciFpbInitializeResourceDescriptor(1LL, v11);
  LOBYTE(v6) = 1;
  v7 = a2;
  PciFpbResourceDescriptorSetRange(v11, a2, a3, v6);
  v8 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v8 + 168), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 64LL), Executive, 0, 0, 0LL);
  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), 1LL, &v10);
    if ( PciFpbResourceDescriptorContainsRange(v10, v7, a3) )
    {
      PciFpbpClearBusNumberDecodeUpstream(a1, v11, 0LL);
      PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8));
    }
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 64LL), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
  return PciFpbDestroyResourceDescriptor(v11);
}
