/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180188820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18018CE18 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x18018D0E8 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x18018D938 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x18018DAA8 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRenderComplete(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  CConnectedSearchShellService *v4; // r15
  LoggerHelpers *v5; // rcx
  int ActiveSRVImpressionData; // r14d
  unsigned __int64 UnixTimestamp; // rax
  struct CImpressionData *v8; // rbx
  unsigned __int64 v9; // rdi
  bool v11; // [rsp+30h] [rbp-30h] BYREF
  struct CImpressionData *v12; // [rsp+38h] [rbp-28h] BYREF
  RTL_SRWLOCK *v13[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRenderCompleteEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v4 = (CConnectedSearchShellService *)((char *)this - 104);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &v12);
  if ( ActiveSRVImpressionData >= 0 )
  {
    UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v5);
    v8 = v12;
    v9 = UnixTimestamp;
    wil::AcquireSRWLockExclusive(v13, (RTL_SRWLOCK *)v12 + 2);
    *((_QWORD *)v8 + 16) = v9;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v13, (RTL_SRWLOCK *)v8 + 2);
    LOBYTE(v8) = *((_BYTE *)v8 + 162);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v13);
    if ( !(_BYTE)v8 )
    {
      v11 = 0;
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v4, 0, &v11);
      if ( ActiveSRVImpressionData >= 0 && !v11 )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v4);
        CConnectedSearchShellService::_DownloadPrefetchTemplates(v4);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfRenderCompleteEventExit,
      (unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)ActiveSRVImpressionData;
}
