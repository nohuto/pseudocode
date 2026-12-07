/*
 * XREFs of SeUnregisterImageVerificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExUnregisterCallback
 */

void SeUnregisterImageVerificationCallback(PVOID CallbackHandle)
{
  _InterlockedDecrement(&dword_140E67EF8);
  ExUnregisterCallback(CallbackHandle);
}
