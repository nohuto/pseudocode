/*
 * XREFs of IoUnregisterBootDriverCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExUnregisterCallback
 */

void IoUnregisterBootDriverCallback(PVOID CallbackHandle)
{
  ExUnregisterCallback(CallbackHandle);
}
