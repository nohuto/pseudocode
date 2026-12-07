/*
 * XREFs of HalpAcpiPmRegisterAvailable
 * Callers:
 *     HalpAcpiPostSleep
 *     HalpAcpiPreSleep
 *     HalpCheckFixedWakeSources
 *     HalpDpPostReplace
 *     HalpDpPreReplace
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpAcpiPmRegisterAvailable(int a1)
{
  __int64 result; // rax

  result = 3221225659LL;
  if ( PmRegisters[48 * a1] )
  {
    return 0LL;
  }
  return result;
}
