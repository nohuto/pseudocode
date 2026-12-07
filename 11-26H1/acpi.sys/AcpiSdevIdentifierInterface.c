/*
 * XREFs of AcpiSdevIdentifierInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIFilterIrpQueryInterface
 * Callees:
 *     AcpiCheckSecureDevice
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall AcpiSdevIdentifierInterface(ULONG_PTR a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 DeviceExtension; // rax
  __int64 v6; // rdx

  if ( *(_WORD *)(a2 + 16) < 0x28u )
  {
    return 3221225507LL;
  }
  if ( !*(_WORD *)(a2 + 18) )
  {
    return 3221225659LL;
  }
  v4 = *(_QWORD *)(a2 + 24);
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( !AcpiCheckSecureDevice(DeviceExtension) )
  {
    return 3221225659LL;
  }
  *(_WORD *)v4 = 40;
  *(_QWORD *)(v4 + 8) = *(_QWORD *)(a1 + 64);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v4 + 16), (__int64)AcpiNullReference);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v4 + 24), v6);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v4 + 32), (__int64)AcpiSdevIdentifierInterface_GetIdentifier);
  return 0LL;
}
