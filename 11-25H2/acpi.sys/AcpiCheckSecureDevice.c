/*
 * XREFs of AcpiCheckSecureDevice
 * Callers:
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     AcpiSdevIdentifierInterface
 *     PnpBiosGetDeviceResourceList
 * Callees:
 *     AcpiIsDeviceSecure
 */

bool __fastcall AcpiCheckSecureDevice(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 1120);
  if ( (v1 & 0x80000000) == 0 )
  {
    if ( AcpiIsDeviceSecure(a1) )
    {
      *(_QWORD *)(a1 + 1120) |= 0x2000000000uLL;
    }
    *(_QWORD *)(a1 + 1120) |= 0x80000000uLL;
    v1 = *(_QWORD *)(a1 + 1120);
  }
  return (v1 & 0x2000000000LL) != 0;
}
