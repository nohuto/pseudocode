/*
 * XREFs of ACPIGpeClearRegisters
 * Callers:
 *     ACPIEnableInitializeACPI
 *     ACPIGpeClearEventMasks
 *     ACPILoadProcessFADT
 * Callees:
 *     ACPIReadGpeStatusRegister
 *     ACPIWriteGpeStatusRegister
 */

void *ACPIGpeClearRegisters()
{
  void *result; // rax
  __int64 i; // rbx
  char v2; // al
  __int64 v3; // r8

  result = AcpiInformation;
  for ( i = 0LL; (unsigned int)i < *((unsigned __int16 *)AcpiInformation + 51); i = (unsigned int)(i + 1) )
  {
    v2 = ACPIReadGpeStatusRegister(i);
    LOBYTE(v3) = *((_BYTE *)GpeEnable + i);
    ACPIWriteGpeStatusRegister(i, v2 & (v3 | *((_BYTE *)GpeWakeEnable + i)), v3);
    result = AcpiInformation;
  }
  return result;
}
