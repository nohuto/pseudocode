/*
 * XREFs of AlpcpGetDataFromUserVaSafe
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpGetDataFromMessage
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 * Callees:
 *     memmove
 *     memset_0
 */

void *__fastcall AlpcpGetDataFromUserVaSafe(__int64 a1, void *a2)
{
  return memmove(a2, *(const void **)(a1 + 176), *(unsigned __int16 *)(a1 + 240));
}
