/*
 * XREFs of ACPIGpeEnableWakeEvents
 * Callers:
 *     ACPIWakeEnableWakeEvents
 * Callees:
 *     ACPIWriteGpeEnableRegister
 *     READ_PM1_ENABLE
 */

__int64 ACPIGpeEnableWakeEvents()
{
  __int64 i; // rdi
  __int64 result; // rax

  for ( i = 0LL; (unsigned int)i < *((unsigned __int16 *)AcpiInformation + 51); i = (unsigned int)(i + 1) )
  {
    ACPIWriteGpeEnableRegister(i, *((_BYTE *)GpeWakeEnable + i));
    *((_BYTE *)GpeSavedWakeMask + i) = *((_BYTE *)GpeWakeEnable + i);
  }
  result = READ_PM1_ENABLE();
  *((_WORD *)AcpiInformation + 57) = result;
  return result;
}
