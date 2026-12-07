/*
 * XREFs of EtwpDequeueBufferPendingCompression
 * Callers:
 *     EtwpCompressPendingBuffers
 * Callees:
 *     EtwpDequeueBufferPendingCompressionFromQueue
 *     EtwpDisableCompression
 *     EtwpGetPlaceholderBuffer
 *     EtwpInsertPlaceholderBuffer
 *     EtwpLockBufferList
 *     EtwpUnlockBufferList
 */

char *__fastcall EtwpDequeueBufferPendingCompression(__int64 a1)
{
  _SLIST_ENTRY *PlaceholderBuffer; // rdi
  char *v4; // rsi
  __int64 v5; // r8
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  PlaceholderBuffer = EtwpGetPlaceholderBuffer(a1);
  if ( PlaceholderBuffer )
  {
    EtwpLockBufferList(a1, &v6);
    v4 = EtwpDequeueBufferPendingCompressionFromQueue(
           (_QWORD *)(a1 + 64),
           (volatile signed __int32 *)(a1 + 228),
           (__int64)PlaceholderBuffer);
    if ( !v4 )
    {
      v4 = EtwpDequeueBufferPendingCompressionFromQueue((_QWORD *)(a1 + 48), (volatile signed __int32 *)(a1 + 228), v5);
    }
    EtwpUnlockBufferList(a1, &v6);
    if ( !v4 )
    {
      EtwpInsertPlaceholderBuffer((_SLIST_HEADER *)a1, PlaceholderBuffer);
    }
    return v4;
  }
  else
  {
    EtwpDisableCompression(a1);
    return 0LL;
  }
}
