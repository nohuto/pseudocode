/*
 * XREFs of ?add_Dismissed@CSplashScreenEvents@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180346120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4E4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1801845E8 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@W.c)
 *     ??$CreateGitHelper@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@2@PEAPEAU342@@Z @ 0x1803453BC (--$CreateGitHelper@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@P.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x1803455D8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bc8ae8f0c3698.c)
 *     _lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_ @ 0x1803459B8 (_lambda_bc8ae8f0c3698d97519da870b6478cba_--__lambda_bc8ae8f0c3698d97519da870b6478cba_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenEvents::add_Dismissed(__int64 a1, struct IUnknown *a2, struct IUnknown **a3)
{
  int v6; // edi
  volatile signed __int32 **v7; // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  struct IUnknown *v13; // [rsp+38h] [rbp-8h] BYREF
  struct IUnknown *v14; // [rsp+78h] [rbp+38h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v16; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 57) || !*(_BYTE *)(a1 + 56) )
    {
      v15 = 0LL;
      v6 = CMarshaledInterface::Marshal(&v15, &GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe, a2, 2);
      if ( v6 >= 0 )
      {
        v14 = 0LL;
        v6 = CMarshaledInterface::Marshal(
               (__int64 *)&v14,
               &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
               (struct IUnknown *)a1,
               2);
        if ( v6 >= 0 )
        {
          v12 = v15;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
          v13 = v14;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
          v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___(
                 &v16,
                 (volatile signed __int32 *)&v12);
          v8 = *v7;
          *v7 = 0LL;
          v9 = v16;
          if ( v16 )
          {
            v16 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
          }
          CurrentThreadId = GetCurrentThreadId();
          v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
          if ( v8 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_(&v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    else
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v6 = Windows::Internal::Details::CreateGitHelper<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Windows::Internal::GitPtr>(
             (__int64)a2,
             &v14);
      if ( v6 >= 0 )
      {
        if ( v14 )
          v6 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
                 a1 + 64,
                 v14,
                 a2->__vftable[1].QueryInterface,
                 a3);
        else
          v6 = -2147024809;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v6;
}
