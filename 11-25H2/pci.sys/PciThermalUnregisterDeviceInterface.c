/*
 * XREFs of PciThermalUnregisterDeviceInterface
 * Callers:
 *     PciBus_Remove
 *     PciBus_Start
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
