/*
 * XREFs of ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x180186210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554C0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554F0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69087fb770e945906c609f47b2396c0c___ @ 0x18017F21C (Windows--Internal--ComTaskPool--QueueTask__lambda_69087fb770e945906c609f47b2396c0c___.c)
 *     _lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_ @ 0x1801807A4 (_lambda_69087fb770e945906c609f47b2396c0c_--__lambda_69087fb770e945906c609f47b2396c0c_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801840C8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018CB20 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x18018CFA8 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019D4A0 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801A020C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppResize(__int64 a1, const WCHAR *a2, __int64 a3, RTL_SRWLOCK *a4)
{
  int v5; // r13d
  int v8; // esi
  bool v9; // di
  int ActiveSRVImpressionData; // eax
  LoggerHelpers *v11; // rcx
  int v12; // edi
  unsigned __int64 UnixTimestamp; // rax
  unsigned __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v22; // [rsp+30h] [rbp-79h] BYREF
  struct CImpressionData *v23; // [rsp+38h] [rbp-71h] BYREF
  __int64 v24; // [rsp+40h] [rbp-69h] BYREF
  __int64 v25; // [rsp+48h] [rbp-61h]
  __int64 v26; // [rsp+50h] [rbp-59h]
  char v27; // [rsp+58h] [rbp-51h]
  unsigned __int16 *v28; // [rsp+60h] [rbp-49h] BYREF
  __int64 v29; // [rsp+68h] [rbp-41h]
  __int64 v30; // [rsp+70h] [rbp-39h]
  __int64 v31[4]; // [rsp+78h] [rbp-31h] BYREF
  char v32; // [rsp+98h] [rbp-11h]
  unsigned __int64 v33; // [rsp+A0h] [rbp-9h]
  RTL_SRWLOCK *v34; // [rsp+A8h] [rbp-1h] BYREF
  int v35; // [rsp+B0h] [rbp+7h]
  RTL_SRWLOCK *v36[2]; // [rsp+B8h] [rbp+Fh] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v36);
  v22 = 0;
  v8 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v22);
  if ( v8 >= 0 && !v22 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v24,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v23 = 0LL;
      v9 = 1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                                  (CConnectedSearchShellService *)(a1 - 104),
                                  &v23);
      v11 = 0LL;
      if ( ActiveSRVImpressionData < 0 )
        goto LABEL_11;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      if ( (int)CImpressionData::GetImpressionGuid(v23, &v28) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v28,
             a2,
             -1) == 2 )
      {
        wil::AcquireSRWLockExclusive(v36, (RTL_SRWLOCK *)(a1 + 376));
        v12 = *(_DWORD *)(a1 + 388);
        *(_DWORD *)(a1 + 384) = v5;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v36);
        v9 = v12 == 1;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      if ( v9 )
      {
LABEL_11:
        UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v11);
        v36[0] = (RTL_SRWLOCK *)(a1 - 104);
        v14 = UnixTimestamp;
        Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)v36);
        v36[0] = a4;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v36);
        v31[0] = a1 - 104;
        Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v31);
        v15 = v26;
        v16 = v25;
        v17 = v24;
        v24 = 0LL;
        v26 = 0LL;
        v25 = 0LL;
        v31[3] = v15;
        v31[2] = v16;
        v31[1] = v17;
        v32 = 0;
        v27 = 1;
        v33 = v14;
        v34 = a4;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v34);
        v18 = *(_DWORD *)(a1 + 168);
        v35 = v5;
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_69087fb770e945906c609f47b2396c0c___(
               v20,
               v19,
               v18,
               (__int64)v31);
        lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_(v31);
        if ( a4 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))a4->Ptr + 2))(a4);
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogAppResizeEventExit,
      (unsigned int)v8);
  return (unsigned int)v8;
}
