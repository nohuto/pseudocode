/*
 * XREFs of ACPIEjectPartitionUnitInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIEjectPartitionUnitInterface(ULONG_PTR a1, PIRP a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _LARGE_INTEGER ByteOffset; // r8
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x38u
    || CurrentStackLocation->Parameters.QueryInterface.Version != 1
    || !_bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) )
  {
    return 3221225485LL;
  }
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  *(_OWORD *)ByteOffset.QuadPart = 0LL;
  *(_OWORD *)(ByteOffset.QuadPart + 16) = 0LL;
  *(_OWORD *)(ByteOffset.QuadPart + 32) = 0LL;
  *(_QWORD *)(ByteOffset.QuadPart + 48) = 0LL;
  *(_QWORD *)(ByteOffset.QuadPart + 8) = DeviceExtension;
  *(_DWORD *)ByteOffset.QuadPart = 65592;
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(ByteOffset.QuadPart + 24), (__int64)AcpiNullReference);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 16), v7);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v8 + 32), (__int64)ACPIGetUniqueId);
  if ( (*(_DWORD *)(v10 + 8) & 0x4000LL) != 0 )
  {
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v9 + 48), (__int64)ACPIModuleIsValidSpare);
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v11 + 40), (__int64)ACPIModuleGetSpareProperties);
  }
  return 0LL;
}
