/*
 * XREFs of ViXdvSetXdvKernelUtilities
 * Callers:
 *     ViXdvDriverLoadImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall ViXdvSetXdvKernelUtilities(__int64 a1)
{
  char result; // al

  result = a1;
  if ( a1 )
  {
    guard_dispatch_icall_no_overrides(ViUtilsForXDV);
    return 1;
  }
  return result;
}
