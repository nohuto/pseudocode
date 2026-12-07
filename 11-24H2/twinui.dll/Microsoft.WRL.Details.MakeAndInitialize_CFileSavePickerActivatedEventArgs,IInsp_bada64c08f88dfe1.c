/*
 * XREFs of ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0CFileSavePickerActivatedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?QueryInterface@CFileSavePickerActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
        void **a1,
        void **a2,
        __int64 *a3,
        __int64 *a4,
        int *a5)
{
  void *v9; // rax
  int Interface; // ebx
  CFileSavePickerActivatedEventArgs *v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // rsi
  int v14; // ebx
  void *v16; // [rsp+30h] [rbp-28h] BYREF
  void *v17; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(280LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v9;
  if ( v9 )
  {
    v11 = CFileSavePickerActivatedEventArgs::CFileSavePickerActivatedEventArgs((CFileSavePickerActivatedEventArgs *)v9);
    v16 = 0LL;
    v12 = *a4;
    v13 = *a3;
    v14 = *a5;
    v17 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    Interface = CFileSavePickerActivatedEventArgs::RuntimeClassInitialize((__int64)v11, &v17, v13, v12, v14);
    if ( Interface >= 0 )
    {
      Interface = CFileSavePickerActivatedEventArgs::QueryInterface(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1);
    }
    if ( v11 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release((__int64)v11);
    }
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return (unsigned int)Interface;
}
