/*
 * XREFs of DpiInitializeWin8
 * Callers:
 *     <none>
 * Callees:
 *     DpiInitializeInternal
 */

__int64 __fastcall DpiInitializeWin8(_DRIVER_OBJECT *a1, const UNICODE_STRING *a2, __int64 a3)
{
  return DpiInitializeInternal(a1, a2, a3, 1);
}
