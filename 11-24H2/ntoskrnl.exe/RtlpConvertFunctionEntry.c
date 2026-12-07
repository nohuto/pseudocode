/*
 * XREFs of RtlpConvertFunctionEntry
 * Callers:
 *     CcInitializeBcbProfiler
 *     KiLockExtendedServiceTable
 *     KiLockServiceTable
 *     RtlIsSpecialUnwind
 *     RtlMarkExceptionHandlingPages
 *     sub_140BFA610
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

unsigned __int64 __fastcall RtlpConvertFunctionEntry(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax

  if ( a1 )
  {
    v2 = *(unsigned int *)(a1 + 8);
    if ( (v2 & 1) != 0 )
    {
      a1 = a2 + v2 - 1;
      if ( a2 <= 0x7FFFFFFEFFFFLL && (a1 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
  }
  return a1;
}
