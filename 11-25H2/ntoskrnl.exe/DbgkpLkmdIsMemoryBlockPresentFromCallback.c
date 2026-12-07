/*
 * XREFs of DbgkpLkmdIsMemoryBlockPresentFromCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall DbgkpLkmdIsMemoryBlockPresentFromCallback(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(a1 + 0x4000);
}
