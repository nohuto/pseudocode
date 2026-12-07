/*
 * XREFs of PiPnpFreePdoDeviceList
 * Callers:
 *     PnpFreeSystemPdoList
 *     PnpGetSystemPdoList
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __fastcall PiPnpFreePdoDeviceList(PVOID *P)
{
  unsigned int i; // ebx

  if ( P )
  {
    for ( i = 0; i < *(_DWORD *)P; ++i )
    {
      ObfDereferenceObjectWithTag(P[i + 1], 'lpnP');
    }
    ExFreePoolWithTag(P, 0);
  }
}
