/*
 * XREFs of ?DoesWindowQualifyAsIntermediateWindow@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@@Z
 * Callers:
 *     ?LookForSecondaryWindows@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?ShouldInclude@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CapturedWindowRepresentation::DoesWindowQualifyAsIntermediateWindow(
        CapturedWindowRepresentation *this,
        struct CWindowData *a2)
{
  char result; // al

  result = 0;
  if ( *((int *)a2 + 29) < 0 || *((char *)a2 + 120) < 0 )
  {
    return 1;
  }
  return result;
}
