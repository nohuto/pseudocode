/*
 * XREFs of MiUnlockAndDereferenceNestedVad
 * Callers:
 *     MiMapViewOfDataSection
 *     MiReserveUserMemory
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_2429262139__private_IsEnabledNoReportingNoInline
 *     MiDereferenceVad
 *     MiUnlockNestedVad
 */

void __fastcall MiUnlockAndDereferenceNestedVad(PVOID P)
{
  BOOL v2; // edi

  if ( (unsigned int)Feature_2429262139__private_IsEnabledNoReportingNoInline() )
  {
    MiUnlockNestedVad((__int64)P);
    v2 = MiDereferenceVad((__int64)P);
  }
  else
  {
    v2 = MiDereferenceVad((__int64)P);
    MiUnlockNestedVad((__int64)P);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(P, 0);
  }
}
