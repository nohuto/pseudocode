/*
 * XREFs of ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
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
 *     _PostMessage
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxHandleCoreMessagingQueueCompletion(
        struct tagWND *a1,
        struct _FILE_IO_COMPLETION_INFORMATION *const a2,
        PVOID a3)
{
  __int64 v5; // rbx
  PVOID ApcContext; // rdx
  __int64 *v7; // r15
  ULONG64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // r12
  __int64 v11; // rdx
  _QWORD *KeyContext; // rsi
  _QWORD *v13; // rcx
  ULONG_PTR v14[2]; // [rsp+70h] [rbp-48h] BYREF

  v5 = 0LL;
  ApcContext = a2->ApcContext;
  v7 = (__int64 *)((char *)KeGetPcr()->NtTib.Self[45].StackLimit + 8 * (_QWORD)ApcContext + 8);
  v8 = MmUserProbeAddress;
  v9 = v7;
  if ( (unsigned __int64)v7 >= MmUserProbeAddress )
  {
    v9 = (__int64 *)MmUserProbeAddress;
  }
  v10 = *v9;
  if ( (((unsigned int)a3 & 0x80000000) != 0 || a3 != ApcContext)
    && !v10
    && !(unsigned int)PostMessage(a1, 0x60u, 1LL, 0LL) )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v14, (__int64)a1);
    xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 96LL, 2uLL, 0LL, 0, 0, 0LL, 1u, 1);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v14, v11);
  }
  KeyContext = a2->KeyContext;
  if ( !PsGetCurrentProcessWow64Process(v8) )
  {
    v5 = 3LL;
  }
  if ( (v5 & (__int64)a2->KeyContext) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v13 = KeyContext;
  if ( (unsigned __int64)KeyContext >= MmUserProbeAddress )
  {
    v13 = (_QWORD *)MmUserProbeAddress;
  }
  *v13 = v10;
  if ( (unsigned __int64)v7 >= MmUserProbeAddress )
  {
    v7 = (__int64 *)MmUserProbeAddress;
  }
  *v7 = (__int64)KeyContext;
}
