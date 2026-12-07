/*
 * XREFs of LdrpUMGLTracingStateChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlpEnumProcessHeaps
 */

__int64 LdrpUMGLTracingStateChangeNotification()
{
  RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, __int64))RtlpSynchronizeHeapLoggingStateCallback, 0LL, 4);
  return 0LL;
}
