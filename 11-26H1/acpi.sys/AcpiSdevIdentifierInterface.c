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

__int64 __fastcall AcpiSdevIdentifierInterface(ULONG_PTR a1, _IO_STACK_LOCATION *a2)
{
  _LARGE_INTEGER ByteOffset; // rbx
  __int64 DeviceExtension; // rax
  __int64 v6; // rdx

  if ( a2->Parameters.QueryInterface.Size < 0x28u )
  {
    return 3221225507LL;
  }
  if ( !a2->Parameters.QueryInterface.Version )
  {
    return 3221225659LL;
  }
  ByteOffset = a2->Parameters.Read.ByteOffset;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( !AcpiCheckSecureDevice(DeviceExtension) )
  {
    return 3221225659LL;
  }
  *(_WORD *)ByteOffset.QuadPart = 40;
  *(_QWORD *)(ByteOffset.QuadPart + 8) = *(_QWORD *)(a1 + 64);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(ByteOffset.QuadPart + 16), (__int64)AcpiNullReference);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(ByteOffset.QuadPart + 24), v6);
  AcpiGetDriverProxyWrappedEndpoint(
    (_QWORD *)(ByteOffset.QuadPart + 32),
    (__int64)AcpiSdevIdentifierInterface_GetIdentifier);
  return 0LL;
}
