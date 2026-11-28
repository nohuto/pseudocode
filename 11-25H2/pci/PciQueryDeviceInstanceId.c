/*
 * XREFs of PciQueryDeviceInstanceId @ 0x140075068
 * Callers:
 *     PciGetOrCreateRecoveryListEntry @ 0x140057CB8 (PciGetOrCreateRecoveryListEntry.c)
 * Callees:
 *     PciQueryInstanceID @ 0x1400751F0 (PciQueryInstanceID.c)
 *     PciQueryDeviceID @ 0x140075D48 (PciQueryDeviceID.c)
 */

__int64 __fastcall PciQueryDeviceInstanceId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  unsigned int v8; // ebx
  int InstanceID; // eax

  result = PciQueryDeviceID(a1, a2, a4);
  v8 = 0;
  if ( (int)result >= 0 )
  {
    InstanceID = PciQueryInstanceID(a1, a3, a5);
    if ( InstanceID < 0 )
      return (unsigned int)InstanceID;
    return v8;
  }
  return result;
}
