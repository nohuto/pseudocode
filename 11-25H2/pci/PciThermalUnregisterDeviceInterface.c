/*
 * XREFs of PciThermalUnregisterDeviceInterface @ 0x1400661FC
 * Callers:
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 * Callees:
 *     <none>
 */

void __fastcall PciThermalUnregisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 920);
  if ( (v1 & 0x2000000) != 0 )
  {
    *(_QWORD *)(a1 + 920) = v1 & 0xFFFFFFFFFDFFFFFFuLL;
    IoSetDeviceInterfaceState((PUNICODE_STRING)(*(_QWORD *)(a1 + 1008) + 2344LL), 0);
    RtlFreeUnicodeString((PUNICODE_STRING)(*(_QWORD *)(a1 + 1008) + 2344LL));
  }
}
