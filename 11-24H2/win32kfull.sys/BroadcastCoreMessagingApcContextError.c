/*
 * XREFs of ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     _DrainThreadCoreMessagingCompletions2
 *     _GetQueueStatus
 *     NtUserDrainThreadCoreMessagingCompletions2
 *     NtUserGetQueueStatus
 *     xxxDrainQueueCompletions
 *     xxxMsgWaitForMultipleObjectsEx
 *     xxxRemoveQueueCompletion
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall BroadcastCoreMessagingApcContextError(const struct tagTHREADINFO *a1)
{
  __int64 *v1; // rbx
  char v2; // bp
  __int64 v3; // rsi
  struct tagWND *v4; // rdi
  __int64 v5; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  v1 = (__int64 *)((char *)a1 + 1752);
  v2 = 0;
  v3 = 2LL;
  do
  {
    v4 = (struct tagWND *)*v1;
    if ( *v1 )
    {
      v2 = 1;
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *v1);
      xxxSendTransformableMessageTimeout(v4, 0x60u, 0, 0, 0LL, 1, 1);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v5);
    }
    ++v1;
    --v3;
  }
  while ( v3 );
  if ( !v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5918);
  }
}
