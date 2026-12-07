/*
 * XREFs of SeUnregisterImageVerificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExUnregisterCallback
 */

void SeUnregisterImageVerificationCallback(PVOID CallbackHandle)
{
  _InterlockedDecrement(&dword_140E67E34);
  ExUnregisterCallback(CallbackHandle);
}
