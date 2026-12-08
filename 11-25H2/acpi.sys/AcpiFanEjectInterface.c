/*
 * XREFs of AcpiFanEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall AcpiFanEjectInterface(ULONG_PTR a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 DeviceExtension; // rax
  __int64 result; // rax
  _LARGE_INTEGER ByteOffset; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x38u
    || !CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    return 3221225485LL;
  }
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  *(_QWORD *)(ByteOffset.QuadPart + 8) = DeviceExtension;
  *(_QWORD *)(ByteOffset.QuadPart + 16) = AcpiInterfaceDereference;
  *(_QWORD *)(ByteOffset.QuadPart + 24) = AcpiInterfaceDereference;
  result = 0LL;
  *(_QWORD *)(ByteOffset.QuadPart + 48) = 0LL;
  *(_DWORD *)ByteOffset.QuadPart = 65592;
  *(_QWORD *)(ByteOffset.QuadPart + 40) = ACPIFanControl;
  return result;
}
