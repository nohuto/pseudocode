/*
 * XREFs of ?Wait@IOCPDispatcher@@QEAAJPEAT_LARGE_INTEGER@@EPEAU_FILE_IO_COMPLETION_INFORMATION@@@Z
 * Callers:
 *     UserKSTWait
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall IOCPDispatcher::Wait(
        HANDLE *this,
        union _LARGE_INTEGER *a2,
        BOOLEAN a3,
        struct _FILE_IO_COMPLETION_INFORMATION *a4)
{
  __int64 v8; // rdx
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  ULONG NumEntriesRemoved[6]; // [rsp+40h] [rbp-18h] BYREF

  NumEntriesRemoved[0] = 0;
  *(_OWORD *)&a4->KeyContext = 0LL;
  *(_OWORD *)&a4->IoStatusBlock.Status = 0LL;
  if ( !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    return ZwRemoveIoCompletionEx(this[363], a4, 1u, NumEntriesRemoved, a2, a3);
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56728),
      2u,
      2u,
      0x1Au,
      &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
  }
  return STATUS_THREAD_IS_TERMINATING;
}
