/*
 * XREFs of ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z
 *     ?GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z
 *     ?GetUIStatus@CAppInstanceView@@UEAAJPEAW4UIStatus@Provider@Storage@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall CAppInstanceView::OnHostedApplicationTerminated(__int64 a1)
{
  unsigned __int16 *v2; // rbx
  int v3; // ebx
  void *ppv; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v5; // [rsp+30h] [rbp-D8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v7; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+48h] [rbp-C0h]
  __int64 v9; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v10[42]; // [rsp+58h] [rbp-B0h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  if ( (int)CAppInstanceView::GetHostedApplicationId((IUnknown **)(a1 - 40), &v7) >= 0 )
  {
    v2 = v7;
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v10,
      (__int64)"HostedApplicationTerminated");
    v10[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
    FilePickerTelemetryDesktop::HostedApplicationTerminated::StartActivity(
      (FilePickerTelemetryDesktop::HostedApplicationTerminated *)v10,
      v2);
    *(_BYTE *)(a1 + 128) = 1;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v3 = IUnknown_QueryService(
           *(IUnknown **)(a1 - 88),
           &IID_IPickerInternal,
           &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           &ppvOut);
    if ( v3 >= 0 )
    {
      CAppInstanceView::_OnApplicationActivationComplete(a1 - 120, 1u, ppvOut);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      v3 = SHGetItemFromObject(*(IUnknown **)(a1 + 160), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(void *, void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, ppv);
      }
      if ( *(_QWORD *)(a1 + 200) )
      {
        LODWORD(v5) = 0;
        if ( (int)CAppInstanceView::GetUIStatus(
                    (IUnknown **)(a1 - 40),
                    (enum Windows::Storage::Provider::UIStatus *)&v5) >= 0
          && (unsigned int)v5 <= 1 )
        {
          v5 = 0LL;
          v3 = Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(
                 (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppvOut,
                 &v5);
          if ( v3 >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      if ( v3 >= 0 && *(_QWORD *)(a1 + 176) )
      {
        ppv = 0LL;
        v3 = Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 176),
               (__int64 *)&ppv);
        if ( v3 >= 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 32LL))(ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 176));
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v10,
      v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    FilePickerTelemetryDesktop::HostedApplicationTerminated::~HostedApplicationTerminated(v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
}
