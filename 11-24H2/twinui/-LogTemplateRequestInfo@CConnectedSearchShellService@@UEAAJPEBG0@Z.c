/*
 * XREFs of ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x18018A550
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554B0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554E0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___ @ 0x18017FE1C (Windows--Internal--ComTaskPool--QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x180181070 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--__lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180184A58 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801A0B9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x1801A0F6C (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateRequestInfo(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int ImpressionGuid; // r14d
  LoggerHelpers *v7; // rcx
  CImpressionData *Ptr; // rdi
  LoggerHelpers *v9; // rcx
  RTL_SRWLOCK *v10; // rsi
  unsigned __int64 UnixTimestamp; // rdi
  RTL_SRWLOCK *v12; // rdi
  LoggerHelpers *v13; // rcx
  CImpressionData *v14; // rdi
  unsigned __int64 v15; // rax
  LoggerHelpers *v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v20; // rdx
  bool v22; // [rsp+30h] [rbp-99h] BYREF
  unsigned __int16 *v23; // [rsp+38h] [rbp-91h] BYREF
  __int64 v24; // [rsp+40h] [rbp-89h]
  __int64 v25; // [rsp+48h] [rbp-81h]
  char v26; // [rsp+50h] [rbp-79h]
  RTL_SRWLOCK *v27; // [rsp+58h] [rbp-71h] BYREF
  __int64 v28; // [rsp+60h] [rbp-69h] BYREF
  __int64 v29; // [rsp+68h] [rbp-61h]
  __int64 v30; // [rsp+70h] [rbp-59h]
  char v31; // [rsp+78h] [rbp-51h]
  __int64 v32[4]; // [rsp+80h] [rbp-49h] BYREF
  char v33; // [rsp+A0h] [rbp-29h]
  __int64 v34; // [rsp+A8h] [rbp-21h]
  unsigned __int16 *v35; // [rsp+B0h] [rbp-19h]
  __int64 v36; // [rsp+B8h] [rbp-11h]
  __int64 v37; // [rsp+C0h] [rbp-9h]
  char v38; // [rsp+C8h] [rbp-1h]
  RTL_SRWLOCK *v39[2]; // [rsp+D0h] [rbp+7h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v39);
  v22 = 0;
  ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                     (CConnectedSearchShellService *)&this[-13],
                     &v22);
  if ( ImpressionGuid >= 0 && !v22 && a2 )
  {
    wil::AcquireSRWLockExclusive(v39, this + 28);
    Ptr = (CImpressionData *)this[29].Ptr;
    if ( Ptr )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      ImpressionGuid = CImpressionData::GetImpressionGuid(Ptr, &v23);
      if ( ImpressionGuid >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v23,
             a2,
             -1) == 2 )
      {
        v10 = (RTL_SRWLOCK *)this[29].Ptr;
        UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v9);
        wil::AcquireSRWLockExclusive(&v27, v10 + 2);
        v10[10].Ptr = (PVOID)UnixTimestamp;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v27);
      }
      else
      {
        v12 = (RTL_SRWLOCK *)this[29].Ptr;
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v27, v12 + 2);
        LOBYTE(v12) = BYTE5(v12[20].Ptr);
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v27);
        if ( (_BYTE)v12 )
        {
          v14 = (CImpressionData *)this[29].Ptr;
          v15 = LoggerHelpers::GetUnixTimestamp(v13);
          CImpressionData::SetPerfContentionComplete(v14, v15);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
    else if ( BYTE2(this[36].Ptr) )
    {
      this[34].Ptr = (PVOID)LoggerHelpers::GetUnixTimestamp(v7);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v39);
    if ( ImpressionGuid >= 0 )
    {
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0;
      ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v28,
                         (__int64)a2,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( ImpressionGuid >= 0 )
      {
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v23,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( ImpressionGuid >= 0 )
        {
          LoggerHelpers::GetUnixTimestamp(v16);
          v39[0] = this - 13;
          Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)v39);
          v32[0] = (__int64)&this[-13];
          Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v32);
          v17 = (unsigned int)this[21].Ptr;
          v36 = v24;
          v37 = v25;
          v32[3] = v30;
          v18 = v28;
          v32[2] = v29;
          v35 = v23;
          v28 = 0LL;
          v30 = 0LL;
          v29 = 0LL;
          v32[1] = v18;
          v33 = 0;
          v31 = 1;
          v34 = v19;
          v23 = 0LL;
          v25 = 0LL;
          v24 = 0LL;
          v38 = 0;
          v26 = 1;
          ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___(
                             v18,
                             v20,
                             v17,
                             (__int64)v32);
          lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v32);
          if ( this != (RTL_SRWLOCK *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)&this[-13]);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateRequestEventExit,
      (unsigned int)ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
