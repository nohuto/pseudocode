/*
 * XREFs of ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ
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
 *     ?SetImagesPending@CImpressionData@@QEAAX_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfImagesComplete(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  RTL_SRWLOCK *v4; // rdi
  LoggerHelpers *v5; // rcx
  int ActiveSRVImpressionData; // ebx
  unsigned __int64 UnixTimestamp; // rax
  RTL_SRWLOCK *v8; // rbx
  void *v9; // rsi
  bool v10; // zf
  bool v12; // [rsp+30h] [rbp-38h] BYREF
  CImpressionData *v13; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfImagesCompleteEventEnter,
      a3,
      1u,
      &v14);
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  v4 = (RTL_SRWLOCK *)((char *)this - 104);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &v13);
  if ( ActiveSRVImpressionData >= 0 )
  {
    UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v5);
    v8 = (RTL_SRWLOCK *)v13;
    v9 = (void *)UnixTimestamp;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v14, (RTL_SRWLOCK *)v13 + 2);
    v10 = v8[16].Ptr == 0LL;
    v8[17].Ptr = v9;
    if ( v10 )
    {
      v8[16].Ptr = v9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v14);
    CImpressionData::SetImagesPending(v8, 0);
    v12 = 0;
    ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing((RTL_SRWLOCK **)v4, 0, &v12);
    if ( ActiveSRVImpressionData >= 0 && !v12 )
    {
      CConnectedSearchShellService::_DownloadPrefetchDeferredImages((CConnectedSearchShellService *)v4);
      CConnectedSearchShellService::_DownloadPrefetchTemplates((CConnectedSearchShellService *)v4);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfImagesCompleteEventExit,
      (unsigned int)ActiveSRVImpressionData);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)ActiveSRVImpressionData;
}
