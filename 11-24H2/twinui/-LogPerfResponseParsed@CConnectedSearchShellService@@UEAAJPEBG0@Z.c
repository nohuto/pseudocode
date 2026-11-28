/*
 * XREFs of ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180188BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554B0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554E0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BD030 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e_____lambda_2eb1a44dd607e45e44b9daa357571e6e___ @ 0x18017E6F0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2eb1a44dd607e.c)
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_ @ 0x180181040 (_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_--__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801A0B9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x1801A0FB0 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfResponseParsed(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 Ptr; // r12
  CImpressionData *v6; // rbx
  int ImpressionGuid; // edi
  __int64 v8; // r13
  const WCHAR *v9; // rcx
  LPCWCH v10; // r14
  __int64 v11; // rdx
  int v12; // r9d
  LoggerHelpers *v13; // rcx
  unsigned __int64 UnixTimestamp; // rdi
  __int64 v15; // rdx
  RTL_SRWLOCK *v16; // rbx
  LoggerHelpers *v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // r9
  volatile signed __int32 **v20; // rax
  __int64 v21; // rdi
  volatile signed __int32 *v22; // rcx
  char v24; // [rsp+30h] [rbp-69h]
  CImpressionData *v25; // [rsp+38h] [rbp-61h] BYREF
  RTL_SRWLOCK *v26; // [rsp+40h] [rbp-59h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-51h] BYREF
  __int64 v28; // [rsp+50h] [rbp-49h]
  __int64 v29; // [rsp+58h] [rbp-41h]
  char v30; // [rsp+60h] [rbp-39h]
  PVOID v31; // [rsp+68h] [rbp-31h]
  PVOID v32; // [rsp+70h] [rbp-29h]
  PVOID v33; // [rsp+78h] [rbp-21h]
  PVOID v34; // [rsp+80h] [rbp-19h]
  __int64 v35[4]; // [rsp+88h] [rbp-11h] BYREF
  char v36; // [rsp+A8h] [rbp+Fh]
  __int64 v37; // [rsp+B0h] [rbp+17h]
  volatile signed __int32 *v38; // [rsp+100h] [rbp+67h] BYREF
  const unsigned __int16 *v39; // [rsp+110h] [rbp+77h]
  __int64 v40; // [rsp+118h] [rbp+7Fh] BYREF

  v39 = a3;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v26, this + 28);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((__int64 *)&v25, &this[29].Ptr);
  Ptr = (unsigned __int64)this[35].Ptr;
  v31 = this[31].Ptr;
  v32 = this[32].Ptr;
  v33 = this[33].Ptr;
  v34 = this[34].Ptr;
  LOBYTE(v38) = BYTE1(this[36].Ptr);
  LOBYTE(v40) = BYTE2(this[36].Ptr);
  v24 = (char)this[36].Ptr;
  LOBYTE(this[36].Ptr) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v26);
  v6 = v25;
  lpString1 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  if ( v25 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v28 = -1LL;
    v29 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v6, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid >= 0 )
    {
      v8 = v28;
      v9 = &pszDefault;
      v10 = lpString1;
      LODWORD(v11) = v28;
      v12 = -(a2 != 0LL);
      if ( !a2 )
        a2 = &pszDefault;
      if ( v28 == -1 )
      {
        if ( lpString1 )
        {
          v11 = v28;
          do
            ++v11;
          while ( lpString1[v11] );
        }
        else
        {
          LODWORD(v11) = 0;
        }
      }
      if ( lpString1 )
        v9 = lpString1;
      if ( CompareStringOrdinal(v9, v11, a2, v12, 0) == 2 )
      {
        UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v13);
        wil::AcquireSRWLockExclusive(&v26, (RTL_SRWLOCK *)v6 + 2);
        v15 = (__int64)v39;
        *((_QWORD *)v6 + 6) = v31;
        *((_QWORD *)v6 + 7) = v32;
        *((_QWORD *)v6 + 8) = v33;
        *((_QWORD *)v6 + 19) = v34;
        *((_BYTE *)v6 + 164) = (_BYTE)v38;
        *((_BYTE *)v6 + 165) = v40;
        *((_BYTE *)v6 + 160) = v24;
        *((_QWORD *)v6 + 9) = UnixTimestamp;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v6 + 168,
                           v15,
                           0xFFFFFFFFFFFFFFFFuLL);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v26);
        if ( ImpressionGuid >= 0 )
        {
          if ( Ptr )
            CImpressionData::SetPerfLocalReadyToRender(v6, Ptr);
          v16 = this - 13;
          LOBYTE(v38) = 0;
          ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                             (CConnectedSearchShellService *)&this[-13],
                             (bool *)&v38);
          if ( ImpressionGuid >= 0 && !(_BYTE)v38 )
          {
            LoggerHelpers::GetUnixTimestamp(v17);
            v38 = (volatile signed __int32 *)&this[-13];
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v38);
            v35[0] = (__int64)&this[-13];
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v35);
            v18 = (unsigned int)this[21].Ptr;
            v35[3] = v29;
            v35[2] = v8;
            lpString1 = 0LL;
            v29 = 0LL;
            v28 = 0LL;
            v35[1] = (__int64)v10;
            v36 = 0;
            v30 = 1;
            v37 = v19;
            v20 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e_____lambda_2eb1a44dd607e45e44b9daa357571e6e___(
                    &v38,
                    (__int64)v35);
            v21 = (__int64)*v20;
            *v20 = 0LL;
            v22 = v38;
            v40 = v21;
            if ( v38 )
            {
              v38 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v22);
            }
            ImpressionGuid = SHTaskPoolQueueTask(3LL, 2LL, v18);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
            lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_(v35);
            if ( v16 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v16);
          }
        }
      }
    }
  }
  else
  {
    ImpressionGuid = -2147023728;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  return (unsigned int)ImpressionGuid;
}
