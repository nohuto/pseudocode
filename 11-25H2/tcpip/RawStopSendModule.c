/*
 * XREFs of RawStopSendModule @ 0x140159C20
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14014609C (InetReleasePool.c)
 */

__int64 RawStopSendModule()
{
  __int64 result; // rax

  InetReleasePool((void *)RawSendMessagesPool, 0x4D536152u);
  result = InetReleasePool((void *)RawSendMessageListPool, 0x4C536152u);
  RawStartedModules &= ~2uLL;
  return result;
}
