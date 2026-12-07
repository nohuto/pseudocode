/*
 * XREFs of PortGetDeviceType
 * Callers:
 *     RaidUnitGetCompatibleIds
 *     RaidUnitGetDeviceId
 *     RaidUnitGetHardwareIds
 *     RaidUnitRegisterInterfaces
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitQueryDeviceTextIrp
 * Callees:
 *     <none>
 */

char **__fastcall PortGetDeviceType(unsigned int a1)
{
  __int64 v1; // rax

  v1 = 21LL;
  if ( a1 < 0x16 )
  {
    v1 = a1;
  }
  return &PortScsiDeviceTypes[4 * v1];
}
