/*
 * XREFs of PciCfgDestroyDeviceConfigSpaceCaptureOverride
 * Callers:
 *     DriverEntry
 *     PciDriverUnload
 * Callees:
 *     <none>
 */

void PciCfgDestroyDeviceConfigSpaceCaptureOverride()
{
  _QWORD *v0; // rcx
  _QWORD *v1; // rbx

  v0 = P;
  if ( P )
  {
    do
    {
      v1 = (_QWORD *)*v0;
      ExFreePoolWithTag(v0, 'BicP');
      v0 = v1;
    }
    while ( v1 );
  }
}
