/*
 * XREFs of HalpApicStartProcessor
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeStallExecutionProcessor
 */

__int64 __fastcall HalpApicStartProcessor(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rcx

  if ( (a4 & 0xFFF00FFF) != 0 )
  {
    return 3221225485LL;
  }
  KeStallExecutionProcessor(0xC8u);
  guard_dispatch_icall_no_overrides(v7);
  if ( !HalpApicX2Mode )
  {
    a2 <<= 24;
  }
  guard_dispatch_icall_no_overrides(a2, 50432LL);
  KeStallExecutionProcessor(0xAu);
  guard_dispatch_icall_no_overrides(a2, 34048LL);
  KeStallExecutionProcessor(0xC8u);
  v8 = (a4 & 0xFF000 | 0x600000u) >> 12;
  guard_dispatch_icall_no_overrides(a2, v8);
  KeStallExecutionProcessor(0xC8u);
  guard_dispatch_icall_no_overrides(v9);
  KeStallExecutionProcessor(0x64u);
  guard_dispatch_icall_no_overrides(a2, v8);
  KeStallExecutionProcessor(0xC8u);
  return 0LL;
}
