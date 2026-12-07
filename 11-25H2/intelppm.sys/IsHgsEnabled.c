/*
 * XREFs of IsHgsEnabled
 * Callers:
 *     ConnectHwpInterrupt
 * Callees:
 *     <none>
 */

bool IsHgsEnabled()
{
  return dword_140019C10 != 0;
}
