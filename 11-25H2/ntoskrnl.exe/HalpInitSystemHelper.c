/*
 * XREFs of HalpInitSystemHelper
 * Callers:
 *     HalAllProcessorsStarted
 *     HalInitializeProcessor
 *     HalpDispatchPnp
 *     HalpInitializeLateSystemActions
 *     HalpInitSystemPhase0
 *     HalpInitSystemPhase1
 *     HalReportResourceUsage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInitSystemHelper(unsigned int a1, int a2, __int64 a3)
{
  unsigned int Number; // r15d
  __int64 result; // rax
  unsigned int i; // edi

  Number = KeGetPcr()->Prcb.Number;
  result = 0LL;
  while ( (int)a1 <= a2 )
  {
    for ( i = 0; i < 0x16; ++i )
    {
      result = guard_dispatch_icall_no_overrides(a1, Number, a3);
      if ( (int)result < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x8200uLL, (int)result, (int)a1, (ULONG_PTR)*(&HalSubComponents + 2 * i + 1));
      }
    }
    ++a1;
  }
  return result;
}
