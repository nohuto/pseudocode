/*
 * XREFs of AlpcGetCompletionListLastMessageInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void AlpcGetCompletionListLastMessageInformation(PVOID CompletionList, PULONG LastMessageId, PULONG LastCallbackId)
{
  *LastMessageId = *((_DWORD *)CompletionList + 18);
  *LastCallbackId = *((_DWORD *)CompletionList + 19);
}
