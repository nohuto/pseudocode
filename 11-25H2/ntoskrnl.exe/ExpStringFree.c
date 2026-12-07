/*
 * XREFs of ExpStringFree
 * Callers:
 *     ExpGetDeviceDataInformation
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ExpStringFree(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'PSXE');
  }
}
