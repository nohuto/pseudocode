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
  _WORD *v0; // rbx
  __int64 i; // rdi
  __int64 result; // rax

  v0 = AcpiInformation;
  for ( i = 0LL; (unsigned int)i < *((unsigned __int16 *)AcpiInformation + 51); v0 = AcpiInformation )
  {
    ACPIWriteGpeEnableRegister(i, *((_BYTE *)GpeWakeEnable + i));
    *((_BYTE *)GpeSavedWakeMask + i) = *((_BYTE *)GpeWakeEnable + i);
    i = (unsigned int)(i + 1);
  }
  result = READ_PM1_ENABLE();
  v0[57] = result;
  return result;
}
