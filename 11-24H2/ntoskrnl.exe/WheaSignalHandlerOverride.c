/*
 * XREFs of WheaSignalHandlerOverride
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

BOOLEAN WheaSignalHandlerOverride(WHEA_ERROR_SOURCE_TYPE SourceType, UINT_PTR Context)
{
  BOOLEAN v2; // r8

  v2 = 0;
  if ( (unsigned int)SourceType <= WheaErrSrcTypeSei && WheapOverrideHandler[SourceType] )
  {
    return guard_dispatch_icall_no_overrides(Context);
  }
  return v2;
}
