/*
 * XREFs of ?LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRequestSent(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  LoggerHelpers *v4; // rcx
  int v5; // ebx
  bool v7; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestSentEventEnter,
      a3,
      1u,
      &v8);
  }
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v8, (RTL_SRWLOCK *)this + 28);
  *((_QWORD *)this + 32) = LoggerHelpers::GetUnixTimestamp(v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v8);
  v7 = 0;
  v5 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)((char *)this - 104), &v7);
  if ( v5 >= 0 && !v7 )
  {
    v5 = CUploadQueueManager::SetBatchingMode(*((RTL_SRWLOCK **)this + 49), 1);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestSentEventExit,
      (unsigned int)v5);
  }
  return (unsigned int)v5;
}
