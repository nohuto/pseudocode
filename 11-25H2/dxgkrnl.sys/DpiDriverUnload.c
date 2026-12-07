/*
 * XREFs of DpiDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     DpiCleanup
 */

void __fastcall DpiDriverUnload(_DRIVER_OBJECT *a1, __int64 a2, __int64 a3)
{
  DpiCleanup(a1, 1, a3);
}
