/*
 * XREFs of AcpiEjectBusNumberTranslator
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIGet
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall AcpiEjectBusNumberTranslator(ULONG_PTR a1, PIRP a2)
{
  __int64 *DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _LARGE_INTEGER ByteOffset; // rbx
  __int64 v7; // [rsp+88h] [rbp+10h] BYREF

  v7 = 0LL;
  DeviceExtension = (__int64 *)ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    return 3221225659LL;
  }
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( CurrentStackLocation->Parameters.QueryInterface.Size >= 0x30u )
  {
    v7 = 0LL;
    if ( (int)ACPIGet(DeviceExtension, 1195725663, 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v7, 0LL) >= 0 && v7 )
    {
      *(_DWORD *)ByteOffset.QuadPart = 48;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = (unsigned __int16)v7;
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(ByteOffset.QuadPart + 16), (__int64)AcpiTranslatorReference);
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(ByteOffset.QuadPart + 24), (__int64)AcpiTranslatorDereference);
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(ByteOffset.QuadPart + 32), (__int64)AcpiTranslateBusNumberResource);
      AcpiGetDriverProxyWrappedEndpoint(
        (_QWORD *)(ByteOffset.QuadPart + 40),
        (__int64)AcpiTranslateBusNumberRequirements);
      (*(void (__fastcall **)(_QWORD))(ByteOffset.QuadPart + 16))(*(_QWORD *)(ByteOffset.QuadPart + 8));
      return 0LL;
    }
    else
    {
      return (unsigned int)a2->IoStatus.Status;
    }
  }
  else
  {
    *(_WORD *)ByteOffset.QuadPart = 48;
    return 3221225485LL;
  }
}
