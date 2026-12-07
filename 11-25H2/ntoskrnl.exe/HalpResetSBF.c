/*
 * XREFs of HalpResetSBF
 * Callers:
 *     HalpAcpiPostSleep
 *     HalpEndOfBoot
 * Callees:
 *     HalReadBootRegister
 *     HalWriteBootRegister
 */

void HalpResetSBF()
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( HalpSimpleBootFlagTable )
  {
    if ( !(unsigned int)HalReadBootRegister(&v0) )
    {
      HalWriteBootRegister(v0 & 0xF9);
    }
  }
}
