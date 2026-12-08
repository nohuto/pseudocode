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
  ULONG_PTR *v1; // rdx
  __int64 *v2; // rbx
  ULONG_PTR *v3; // r14
  char v4; // bp
  __int64 v5; // rsi
  const struct tagTHREADINFO **v6; // rdi
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  v2 = (__int64 *)((char *)a1 + 1752);
  v3 = v1;
  v4 = 0;
  v5 = 2LL;
  do
  {
    v6 = (const struct tagTHREADINFO **)*v2;
    if ( *v2 )
    {
      v4 = 1;
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *v2);
      xxxSendTransformableMessageTimeout(v6, 96LL, 8uLL, v3, 0, 0, 0LL, 1u, 1);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v7);
    }
    ++v2;
    --v5;
  }
  while ( v5 );
  if ( !v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5918);
  }
}
