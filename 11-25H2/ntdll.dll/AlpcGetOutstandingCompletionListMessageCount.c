/*
 * XREFs of AlpcGetOutstandingCompletionListMessageCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG AlpcGetOutstandingCompletionListMessageCount(PVOID CompletionList)
{
  return *((_DWORD *)CompletionList + 32) - *((_DWORD *)CompletionList + 48);
}
