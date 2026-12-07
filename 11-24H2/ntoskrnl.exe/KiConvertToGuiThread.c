/*
 * XREFs of KiConvertToGuiThread
 * Callers:
 *     KiSystemCall64
 * Callees:
 *     PsConvertToGuiThread
 */

__int64 KiConvertToGuiThread()
{
  return PsConvertToGuiThread();
}
