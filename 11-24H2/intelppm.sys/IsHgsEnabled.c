/*
 * XREFs of IsHgsEnabled
 * Callers:
 *     ConnectHwpInterrupt
 * Callees:
 *     <none>
 */

bool IsHgsEnabled()
{
  return dword_140019AD0 != 0;
}
