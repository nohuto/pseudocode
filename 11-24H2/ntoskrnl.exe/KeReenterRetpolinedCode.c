/*
 * XREFs of KeReenterRetpolinedCode
 * Callers:
 *     <none>
 * Callees:
 *     KxReenterRetpolinedCode
 */

void KeReenterRetpolinedCode()
{
  if ( (KeGetPcr()->Prcb.BpbRetpolineState.AllFlags & 1) != 0 )
  {
    KxReenterRetpolinedCode();
  }
}
