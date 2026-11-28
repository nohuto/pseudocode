/*
 * XREFs of ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x18018A090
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
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47_____lambda_a8386584d987c4e11d10bbffdbac2b47___ @ 0x18017EBA0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a8386584d987c.c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47__0 @ 0x1801809BC (_lambda_a8386584d987c4e11d10bbffdbac2b47_--_lambda_a8386584d987c4e11d10bbffdbac2b47__0.c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_ @ 0x18018129C (_lambda_a8386584d987c4e11d10bbffdbac2b47_--__lambda_a8386584d987c4e11d10bbffdbac2b47_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x18018D758 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x18019D484 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801A0B48 (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateError(
        CConnectedSearchShellService *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        int a4)
{
  char *v7; // rdi
  int PropertiesFromItem; // ebx
  struct IItem *v9; // rdx
  LoggerHelpers *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // esi
  volatile signed __int32 **v13; // rax
  unsigned __int16 *v14; // rbx
  volatile signed __int32 *v15; // rcx
  unsigned __int16 **v17; // [rsp+20h] [rbp-E0h]
  bool v18; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v19; // [rsp+48h] [rbp-B8h] BYREF
  CImpressionData *v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+70h] [rbp-90h]
  char v25; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v26; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  char v29; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v30; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  char v33; // [rsp+B8h] [rbp-48h]
  __int64 v34[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v35; // [rsp+D8h] [rbp-28h]
  __int64 v36[19]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v37[2]; // [rsp+178h] [rbp+78h] BYREF

  v21 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateErrorEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  v7 = (char *)this - 104;
  v18 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 104),
                         &v18);
  if ( PropertiesFromItem >= 0 && !v18 )
  {
    memset(v34, 0, sizeof(v34));
    v35 = 0;
    PropertiesFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v34,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL);
    if ( PropertiesFromItem >= 0 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      LOBYTE(v9) = 1;
      PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v9, (bool)&v22, &v30, v17);
      if ( PropertiesFromItem >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
        PropertiesFromItem = CConnectedSearchShellService::_FindMatchingActiveImpression(
                               (CConnectedSearchShellService *)((char *)this - 104),
                               v22,
                               &v20);
        if ( PropertiesFromItem >= 0 )
        {
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          PropertiesFromItem = CImpressionData::GetErrorTracingData(v20, &v26);
          if ( PropertiesFromItem >= 0 )
          {
            v37[0] = (unsigned __int16 *)LoggerHelpers::GetUnixTimestamp(v10);
            v19 = (volatile signed __int32 *)((char *)this - 104);
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v19);
            v11 = lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47__0(
                    v36,
                    (__int64 *)&v19,
                    (__int64)&v22,
                    (__int64)v37,
                    v34,
                    (__int64)&v30,
                    (__int64)&v26,
                    &v21);
            v12 = *((_DWORD *)this + 42);
            v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47_____lambda_a8386584d987c4e11d10bbffdbac2b47___(
                    &v19,
                    v11);
            v14 = (unsigned __int16 *)*v13;
            *v13 = 0LL;
            v15 = v19;
            v37[0] = v14;
            if ( v19 )
            {
              v19 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v15);
            }
            PropertiesFromItem = SHTaskPoolQueueTask(3LL, 2LL, v12);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
            lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_(v36);
            if ( v7 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v7);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateErrorEventExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
