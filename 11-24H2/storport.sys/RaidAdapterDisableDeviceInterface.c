/*
 * XREFs of RaidAdapterDisableDeviceInterface
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     RaidAdapterDeleteDevmapEntry
 *     StorDeleteSymbolicLink
 */

int __fastcall RaidAdapterDisableDeviceInterface(__int64 a1)
{
  int result; // eax
  unsigned int v3; // ecx

  if ( *(_QWORD *)(a1 + 1984) )
  {
    IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 1976), 0);
  }
  result = RaidAdapterDeleteDevmapEntry(a1);
  if ( (*(_BYTE *)(a1 + 104) & 4) != 0 )
  {
    result = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 8), 2u);
    *(_BYTE *)(a1 + 104) &= 0xF9u;
  }
  v3 = *(_DWORD *)(a1 + 56);
  if ( v3 != -1 )
  {
    result = StorDeleteSymbolicLink(v3, 0, (int *)a1);
    *(_DWORD *)(a1 + 56) = -1;
  }
  return result;
}
