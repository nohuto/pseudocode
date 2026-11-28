/*
 * XREFs of PciUsb4UnregisterDriverCallback @ 0x14005B42C
 * Callers:
 *     PciDestroyDevice @ 0x140028718 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciUsb4UnregisterDriverCallback(__int64 a1)
{
  NTSTATUS result; // eax

  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 2216));
  result = IoUnregisterPlugPlayNotificationEx(*(PVOID *)(a1 + 2240));
  *(_QWORD *)(a1 + 2240) = 0LL;
  return result;
}
