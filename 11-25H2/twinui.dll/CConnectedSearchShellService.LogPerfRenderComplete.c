/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRenderComplete(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  RTL_SRWLOCK *v4; // r15
  LoggerHelpers *v5; // rcx
  int ActiveSRVImpressionData; // r14d
  unsigned __int64 UnixTimestamp; // rax
  struct CImpressionData *v8; // rbx
  unsigned __int64 v9; // rdi
  bool v11; // [rsp+30h] [rbp-30h] BYREF
  struct CImpressionData *v12; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRenderCompleteEventEnter,
      a3,
      1u,
      &v13);
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v4 = (RTL_SRWLOCK *)((char *)this - 104);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &v12);
  if ( ActiveSRVImpressionData >= 0 )
  {
    UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v5);
    v8 = v12;
    v9 = UnixTimestamp;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v13, (RTL_SRWLOCK *)v12 + 2);
    *((_QWORD *)v8 + 16) = v9;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v13);
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v13, (RTL_SRWLOCK *)v8 + 2);
    LOBYTE(v8) = *((_BYTE *)v8 + 162);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v13);
    if ( !(_BYTE)v8 )
    {
      v11 = 0;
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing((RTL_SRWLOCK **)v4, 0, &v11);
      if ( ActiveSRVImpressionData >= 0 && !v11 )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages((CConnectedSearchShellService *)v4);
        CConnectedSearchShellService::_DownloadPrefetchTemplates((CConnectedSearchShellService *)v4);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRenderCompleteEventExit,
      (unsigned int)ActiveSRVImpressionData);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)ActiveSRVImpressionData;
}
