/*
 * XREFs of PopUmpoMessageCallback
 * Callers:
 *     ExNotifyCallback
 *     ExNotifyWithProcessing
 *     IopSessionChangeWorker
 *     Phase1InitializationIoReady
 * Callees:
 *     PopUmpoProcessMessages
 */

void __fastcall PopUmpoMessageCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  PopUmpoProcessMessages();
}
