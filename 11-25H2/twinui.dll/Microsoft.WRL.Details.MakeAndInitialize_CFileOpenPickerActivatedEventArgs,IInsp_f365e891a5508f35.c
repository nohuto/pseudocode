/*
 * XREFs of ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0CFileOpenPickerActivatedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileOpenPickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
        _QWORD *a1,
        __int64 *a2,
        const WCHAR **a3,
        int *a4)
{
  void *v8; // rax
  int Interface; // ebx
  CFileOpenPickerActivatedEventArgs *v10; // rsi
  int v11; // ebx
  const WCHAR *v12; // rdi
  void *v14[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
  v14[0] = v8;
  if ( v8 )
  {
    v10 = CFileOpenPickerActivatedEventArgs::CFileOpenPickerActivatedEventArgs((CFileOpenPickerActivatedEventArgs *)v8);
    v14[1] = v10;
    v14[0] = 0LL;
    v11 = *a4;
    v12 = *a3;
    v15 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
    Interface = CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize((__int64)v10, &v15, v12, v11);
    if ( Interface >= 0 )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::QueryInterface(
                    (__int64)v10,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a1);
    }
    if ( v10 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release((__int64)v10);
    }
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v14);
  return (unsigned int)Interface;
}
