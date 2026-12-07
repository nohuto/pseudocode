/*
 * XREFs of AlpcpGetDataFromMessage
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveLegacyConnectionReply
 *     AlpcpReceiveMessage
 * Callees:
 *     AlpcpGetDataFromUserVaSafe
 *     memmove
 */

void *__fastcall AlpcpGetDataFromMessage(__int64 a1, char *a2)
{
  __int64 v4; // rdi
  size_t v5; // rdi
  size_t v6; // rsi
  const void *v7; // rdx
  char *v8; // rcx

  if ( *(_QWORD *)(a1 + 176) )
  {
    return AlpcpGetDataFromUserVaSafe(a1, a2);
  }
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 32) - 40LL;
  }
  else
  {
    v5 = 512LL;
  }
  v6 = *(unsigned __int16 *)(a1 + 240);
  v7 = (const void *)(a1 + 280);
  v8 = a2;
  if ( v6 > v5 )
  {
    memmove(a2, v7, v5);
    v7 = *(const void **)(a1 + 224);
    v8 = &a2[v5];
    v6 -= v5;
  }
  return memmove(v8, v7, v6);
}
