/*
 * XREFs of ??$CreateExternalObjectVector@VAudioDeviceModule@Devices@Media@Windows@@V?$Vector@PEAVAudioDeviceModule@Devices@Media@Windows@@U?$DefaultEqualityPredicate@PEAVAudioDeviceModule@Devices@Media@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVAudioDeviceModule@Devices@Media@Windows@@@6784@U?$DefaultVectorOptions@PEAVAudioDeviceModule@Devices@Media@Windows@@@6784@@Internal@Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAVAudioDeviceModule@Devices@Media@Windows@@U?$DefaultEqualityPredicate@PEAVAudioDeviceModule@Devices@Media@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVAudioDeviceModule@Devices@Media@Windows@@@6784@U?$DefaultVectorOptions@PEAVAudioDeviceModule@Devices@Media@Windows@@@6784@@1234@@Z
 * Callers:
 *     ?FindAllById@AudioDeviceModulesManager@Devices@Media@Windows@@UEAAJPEAUHSTRING__@@PEAPEAU?$IVectorView@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@4@@Z
 *     ?FindAllByIdAndInstance@AudioDeviceModulesManager@Devices@Media@Windows@@AEAAJPEAUHSTRING__@@IPEAPEAU?$IVectorView@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@4@@Z
 *     ?GetAudioModules@AudioDeviceBroker@Internal@Devices@Media@Windows@@UEAAJPEAPEAU?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@5@@Z
 * Callees:
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Media::Devices::AudioDeviceModule,Windows::Foundation::Collections::Internal::Vector<Windows::Media::Devices::AudioDeviceModule *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Media::Devices::AudioDeviceModule *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Media::Devices::AudioDeviceModule *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Media::Devices::AudioDeviceModule *>>>(
        __int64 a1,
        __int64 *a2)
{
  int ActivationFactory; // ebx
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v16[3]; // [rsp+30h] [rbp-D0h] BYREF
  GUID v17; // [rsp+48h] [rbp-B8h]
  GUID v18; // [rsp+58h] [rbp-A8h]
  GUID v19; // [rsp+68h] [rbp-98h]
  GUID v20; // [rsp+78h] [rbp-88h]
  GUID v21; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING string; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER v24; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v25; // [rsp+D8h] [rbp-28h] BYREF
  HSTRING_HEADER v26; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING v27; // [rsp+F8h] [rbp-8h] BYREF
  HSTRING_HEADER v28; // [rsp+100h] [rbp+0h] BYREF
  HSTRING v29; // [rsp+118h] [rbp+18h] BYREF

  string = 0LL;
  v4 = WindowsCreateStringReference(
         L"Windows.Foundation.Collections.IVector`1<Windows.Media.Devices.AudioDeviceModule>",
         0x51u,
         &hstringHeader,
         &string);
  if ( v4 < 0 )
  {
    RaiseException(v4, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_16;
  }
  v25 = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.Foundation.Collections.IVectorView`1<Windows.Media.Devices.AudioDeviceModule>",
         0x55u,
         &v24,
         &v25);
  if ( v5 < 0 )
  {
LABEL_16:
    RaiseException(v5, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_17;
  }
  v27 = 0LL;
  v6 = WindowsCreateStringReference(
         L"Windows.Foundation.Collections.IIterator`1<Windows.Media.Devices.AudioDeviceModule>",
         0x53u,
         &v26,
         &v27);
  if ( v6 < 0 )
  {
LABEL_17:
    RaiseException(v6, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_18;
  }
  v16[0] = string;
  v16[1] = v25;
  v16[2] = v27;
  v17 = GUID_86cfac36_47c1_4b33_9852_8773ec4be123;
  v18 = GUID_325cb078_f603_522b_8afe_04b0bfcfa0e9;
  v19 = GUID_b9f55617_48ec_5ad7_95ca_33395284f28b;
  v20 = GUID_7eeb51c3_d70e_548a_85c2_3cf71b4a124c;
  v21 = GUID_b4cbbfb7_9851_56c9_839d_a10a8b1bb234;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
  v29 = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &v28, &v29);
  if ( v7 < 0 )
  {
LABEL_18:
    RaiseException(v7, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_19;
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v29,
                        (__int64)&GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9,
                        (__int64)&v14);
  if ( ActivationFactory < 0 )
  {
LABEL_19:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
    return (unsigned int)ActivationFactory;
  }
  v15 = 0LL;
  v8 = v14;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{240,{flat}}(
                        v8,
                        (__int64)v16,
                        (__int64)&v15);
  if ( ActivationFactory < 0 )
  {
    v9 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (unsigned int)ActivationFactory;
  }
  v12 = v15;
  v15 = 0LL;
  *a2 = v12;
  v13 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return 0LL;
}
