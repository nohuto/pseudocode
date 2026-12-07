/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Cancel@CImageDownloader@@QEAAXXZ
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(
        CConnectedSearchShellService *this,
        char a2,
        __int64 a3)
{
  char v5; // r14
  LoggerHelpers *v6; // rcx
  unsigned __int64 UnixTimestamp; // rax
  RTL_SRWLOCK *v8; // rsi
  RTL_SRWLOCK *Ptr; // rcx
  bool IsDownloadingImages; // di
  RTL_SRWLOCK *v11; // rcx
  char v12; // al
  bool v13; // al
  unsigned __int16 *v14; // rcx
  RTL_SRWLOCK *v15; // rdi
  const wchar_t *v16; // r8
  __int64 v17; // r8
  bool v19; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-60h] BYREF
  __int64 v21; // [rsp+40h] [rbp-58h]
  __int64 v22; // [rsp+48h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+50h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+60h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestStartEventEnter,
      a3,
      1u,
      &v24);
  }
  v19 = 0;
  CConnectedSearchShellService::_LogPerfPing((RTL_SRWLOCK **)this, 1, &v19);
  v5 = 0;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v24, (RTL_SRWLOCK *)this + 41);
  UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v6);
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 44) = UnixTimestamp;
  if ( (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) < 0 )
  {
    goto LABEL_11;
  }
  v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 91);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v23, v8 + 8);
  Ptr = (RTL_SRWLOCK *)v8[9].Ptr;
  if ( !Ptr || !(IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(Ptr)) )
  {
    v11 = (RTL_SRWLOCK *)v8[10].Ptr;
    if ( v11 )
    {
      IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v11);
    }
    else
    {
      IsDownloadingImages = 0;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v23);
  if ( IsDownloadingImages )
  {
    v12 = 1;
  }
  else
  {
LABEL_11:
    v12 = 0;
  }
  *((_BYTE *)this + 393) = v12;
  v13 = (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) >= 0
     && CTemplateDownloader::IsDownloadingTemplates(*((RTL_SRWLOCK **)this + 88));
  v14 = 0LL;
  *((_BYTE *)this + 394) = v13;
  v21 = 0LL;
  v22 = 0LL;
  v15 = (RTL_SRWLOCK *)*((_QWORD *)this + 42);
  v20 = 0LL;
  if ( v15 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    CImpressionData::GetScope(v15, &v20);
    v14 = v20;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    v16 = &pszDefault;
    if ( v14 )
    {
      v16 = v14;
    }
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Perftrack_ConnectedSearch_PageLoadAbandoned_Stop,
      v16);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Perftrack_ConnectedSearch_PageLoad_Start,
        v17,
        1u,
        &v23);
    }
  }
  if ( !a2 )
  {
    v5 = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 42);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v24);
  if ( v5 && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) >= 0 )
  {
    CImageDownloader::Cancel(*((RTL_SRWLOCK **)this + 91));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestStartEventExit,
      0LL);
  }
  return 0LL;
}
