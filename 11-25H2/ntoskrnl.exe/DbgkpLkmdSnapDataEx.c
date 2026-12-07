/*
 * XREFs of DbgkpLkmdSnapDataEx
 * Callers:
 *     DbgkCaptureLiveDump
 *     DbgkpLkmdEnumApcOrDpcDataCallback
 *     DbgkpLkmdSnapData
 *     DbgkpLkmdSnapGlobals
 *     DbgkpLkmdSnapKernelStack
 *     DbgkpLkmdSnapKernelStackSegmentCallback
 *     DbgkpLkmdSnapObject
 *     DbgkpLkmdSnapThreadInContext
 *     KeEnumerateProcessorDpcs
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall DbgkpLkmdSnapDataEx(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(a1 + 0x4000);
}
