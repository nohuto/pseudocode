/*
 * XREFs of NtfsAsyncSendUnusedClustersHintCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 */

__int64 __fastcall NtfsAsyncSendUnusedClustersHintCompletionRoutine(__int64 a1, __int64 a2, _KEVENT *a3)
{
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c1395, a2);
  }
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
