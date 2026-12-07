/*
 * XREFs of AcpiAddTriagePowerRequestEntry
 * Callers:
 *     <none>
 * Callees:
 *     AcpiAddTriageAcpiDeviceExtension
 */

void __fastcall AcpiAddTriagePowerRequestEntry(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
  {
    AcpiAddTriageAcpiDeviceExtension(v1);
  }
}
