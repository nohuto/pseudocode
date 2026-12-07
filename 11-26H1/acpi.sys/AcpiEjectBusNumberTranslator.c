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

__int64 __fastcall AcpiEjectBusNumberTranslator(ULONG_PTR a1, __int64 a2)
{
  __int64 *DeviceExtension; // rax
  __int64 v4; // rcx
  __int64 v6; // rbx
  __int64 v7; // [rsp+88h] [rbp+10h] BYREF

  v7 = 0LL;
  DeviceExtension = (__int64 *)ACPIInternalGetDeviceExtension(a1);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_WORD *)(v4 + 18) )
  {
    return 3221225659LL;
  }
  v6 = *(_QWORD *)(v4 + 24);
  if ( *(_WORD *)(v4 + 16) >= 0x30u )
  {
    v7 = 0LL;
    if ( (int)ACPIGet(DeviceExtension, 1195725663, 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v7, 0LL) >= 0 && v7 )
    {
      *(_DWORD *)v6 = 48;
      *(_QWORD *)(v6 + 8) = (unsigned __int16)v7;
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 16), (__int64)AcpiTranslatorReference);
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 24), (__int64)AcpiTranslatorDereference);
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 32), (__int64)AcpiTranslateBusNumberResource);
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 40), (__int64)AcpiTranslateBusNumberRequirements);
      (*(void (__fastcall **)(_QWORD))(v6 + 16))(*(_QWORD *)(v6 + 8));
      return 0LL;
    }
    else
    {
      return *(unsigned int *)(a2 + 48);
    }
  }
  else
  {
    *(_WORD *)v6 = 48;
    return 3221225485LL;
  }
}
