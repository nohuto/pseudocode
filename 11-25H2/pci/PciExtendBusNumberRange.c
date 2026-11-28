/*
 * XREFs of PciExtendBusNumberRange @ 0x1400543C4
 * Callers:
 *     PciUpdateAncestorSubordinateBuses @ 0x1400545D8 (PciUpdateAncestorSubordinateBuses.c)
 *     PciPreScanUpdateAncestorSubordinateBuses @ 0x140063960 (PciPreScanUpdateAncestorSubordinateBuses.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 */

void __fastcall PciExtendBusNumberRange(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rdi
  unsigned __int8 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 280LL) + 64LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciBusLock, Executive, 0, 0, 0LL);
  *(_DWORD *)(*(_QWORD *)a1 + 296LL) = v4 | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)a1 + 292LL) >> 8) << 8);
  *(_BYTE *)(v3 + 1361) = v4;
  PciWriteDeviceConfig(v3, &v4, 0x1Au, 1u);
  KeSetEvent(&PciBusLock, 0, 0);
  KeLeaveCriticalRegion();
}
