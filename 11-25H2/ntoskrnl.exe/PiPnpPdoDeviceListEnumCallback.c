/*
 * XREFs of PiPnpPdoDeviceListEnumCallback
 * Callers:
 *     <none>
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PiPnpAddDeviceToPdoDeviceListEnumContext
 */

__int64 __fastcall PiPnpPdoDeviceListEnumCallback(__int64 a1, unsigned int *a2)
{
  void *v2; // rdi
  int v3; // ebx

  v2 = *(void **)(a1 + 32);
  v3 = PiPnpAddDeviceToPdoDeviceListEnumContext(a2, (__int64)v2);
  if ( v3 >= 0 )
  {
    ObfReferenceObjectWithTag(v2, 'lpnP');
  }
  return (unsigned int)v3;
}
