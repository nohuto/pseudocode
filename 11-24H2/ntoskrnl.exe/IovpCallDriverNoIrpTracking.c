/*
 * XREFs of IovpCallDriverNoIrpTracking
 * Callers:
 *     IovCallDriver
 * Callees:
 *     IopfCallDriver
 *     IopPerfCallDriver
 *     VfBeforeCallDriver
 */

__int64 __fastcall IovpCallDriverNoIrpTracking(__int64 *Object, IRP *a2)
{
  VfBeforeCallDriver((__int64)Object, (ULONG_PTR)a2, 0LL);
  if ( (IopFunctionPointerMask & 2) != 0 )
  {
    return IopPerfCallDriver(Object, a2);
  }
  else
  {
    return IopfCallDriver((__int64)Object, a2);
  }
}
