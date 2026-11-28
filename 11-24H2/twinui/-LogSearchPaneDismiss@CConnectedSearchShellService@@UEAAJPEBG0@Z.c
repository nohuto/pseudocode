/*
 * XREFs of ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180189400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554B0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554E0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___ @ 0x18017FD80 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0742af1ec53caab66900cd93656325e___.c)
 *     _lambda_b0742af1ec53caab66900cd93656325e_::__lambda_b0742af1ec53caab66900cd93656325e_ @ 0x1801812E8 (_lambda_b0742af1ec53caab66900cd93656325e_--__lambda_b0742af1ec53caab66900cd93656325e_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x18019F1AC (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSearchPaneDismiss(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  RTL_SRWLOCK *v3; // rbx
  int v7; // esi
  LoggerHelpers *v8; // rcx
  unsigned __int64 UnixTimestamp; // rax
  char v10; // di
  unsigned __int64 v11; // r15
  LoggerHelpers *v12; // rcx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // rdx
  __int64 v18; // [rsp+28h] [rbp-69h] BYREF
  __int64 v19; // [rsp+30h] [rbp-61h]
  __int64 v20; // [rsp+38h] [rbp-59h]
  char v21; // [rsp+40h] [rbp-51h]
  __int64 v22; // [rsp+48h] [rbp-49h] BYREF
  __int64 v23; // [rsp+50h] [rbp-41h]
  __int64 v24; // [rsp+58h] [rbp-39h]
  char v25; // [rsp+60h] [rbp-31h]
  __int64 v26[4]; // [rsp+68h] [rbp-29h] BYREF
  char v27; // [rsp+88h] [rbp-9h]
  __int64 v28; // [rsp+90h] [rbp-1h]
  unsigned __int64 v29; // [rsp+98h] [rbp+7h]
  __int64 v30; // [rsp+A0h] [rbp+Fh]
  __int64 v31; // [rsp+A8h] [rbp+17h]
  __int64 v32; // [rsp+B0h] [rbp+1Fh]
  char v33; // [rsp+B8h] [rbp+27h]
  RTL_SRWLOCK *v34; // [rsp+F8h] [rbp+67h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this - 104);
  LOBYTE(v34) = 0;
  v7 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)((char *)this - 104),
         (bool *)&v34);
  if ( v7 >= 0 && !(_BYTE)v34 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v34, (RTL_SRWLOCK *)this + 28);
    UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v8);
    v10 = *((_BYTE *)this + 328);
    v11 = UnixTimestamp - *((_QWORD *)this + 42);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v34);
    if ( !v10 )
      v7 = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 49), 0);
    if ( v7 >= 0 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v22,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0;
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v18,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v7 >= 0 )
        {
          LoggerHelpers::GetUnixTimestamp(v12);
          v34 = v3;
          Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v34);
          v26[0] = (__int64)v3;
          Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v26);
          v13 = *((_DWORD *)this + 42);
          v31 = v19;
          v32 = v20;
          v26[3] = v24;
          v14 = v22;
          v26[2] = v23;
          v30 = v18;
          v22 = 0LL;
          v24 = 0LL;
          v23 = 0LL;
          v26[1] = v14;
          v27 = 0;
          v25 = 1;
          v28 = v15;
          v29 = v11;
          v18 = 0LL;
          v20 = 0LL;
          v19 = 0LL;
          v33 = 0;
          v21 = 1;
          v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___(
                 v14,
                 v16,
                 v13,
                 (__int64)v26);
          lambda_b0742af1ec53caab66900cd93656325e_::__lambda_b0742af1ec53caab66900cd93656325e_(v26);
          if ( v3 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v3);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    }
  }
  return (unsigned int)v7;
}
