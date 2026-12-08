/*
 * XREFs of HalGetAdapter
 * Callers:
 *     <none>
 * Callees:
 *     HalpGetAdapter
 */

PADAPTER_OBJECT __stdcall HalGetAdapter(PDEVICE_DESCRIPTION DeviceDescription, PULONG NumberOfMapRegisters)
{
  return (PADAPTER_OBJECT)HalpGetAdapter(DeviceDescription, 0LL, (int *)NumberOfMapRegisters);
}
