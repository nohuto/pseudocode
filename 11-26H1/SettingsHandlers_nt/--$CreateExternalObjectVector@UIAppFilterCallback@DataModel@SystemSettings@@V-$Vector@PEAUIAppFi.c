/*
 * XREFs of ??$CreateExternalObjectVector@UIAppFilterCallback@DataModel@SystemSettings@@V?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@1234@@Z @ 0x1802480CC
 * Callers:
 *     ?AddFilterCallback@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppFilterCallback@DataModel@3@@Z @ 0x180248CC0 (-AddFilterCallback@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppFilterCallb.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA @ 0x180247DE0 (--_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<SystemSettings::DataModel::IAppFilterCallback,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>>(
        __int64 a1,
        __int64 *a2)
{
  int ActivationFactory; // ebx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v9[5]; // [rsp+30h] [rbp-D0h] BYREF
  GUID v10; // [rsp+58h] [rbp-A8h]
  GUID v11; // [rsp+68h] [rbp-98h]
  GUID v12; // [rsp+78h] [rbp-88h]
  GUID v13; // [rsp+88h] [rbp-78h]
  GUID v14; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v17; // [rsp+D0h] [rbp-30h] BYREF
  const WCHAR *v18; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v19; // [rsp+F0h] [rbp-10h] BYREF
  const WCHAR *v20; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v21; // [rsp+110h] [rbp+10h] BYREF
  const WCHAR *v22; // [rsp+128h] [rbp+28h]

  v9[0] = (const WCHAR *)L"Windows.Foundation.Collections.IVector`1<SystemSettings.DataModel.IAppFilterCallback>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, v9);
  v9[0] = (const WCHAR *)L"Windows.Foundation.Collections.IVectorView`1<SystemSettings.DataModel.IAppFilterCallback>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, v9);
  v9[0] = (const WCHAR *)L"Windows.Foundation.Collections.IIterator`1<SystemSettings.DataModel.IAppFilterCallback>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v9);
  v9[2] = v18;
  v9[3] = v20;
  v9[4] = v22;
  v10 = GUID_b2067547_17f8_4aed_8f74_e3d27a0cec6e;
  v11 = GUID_b4275e3b_3aab_5751_981c_3489c8a7ca4a;
  v12 = GUID_a404f352_d91c_551c_ab13_a1311f77a377;
  v13 = GUID_f66170aa_6c5d_5353_9dc1_684fb325ee02;
  v14 = GUID_df124694_c9cd_5290_803a_c829f2a4a92f;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.Detail.Vector",
    0x2Du,
    0x2Cu);
  ActivationFactory = RoGetActivationFactory(v16, &GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, &v8);
  if ( ActivationFactory >= 0 )
  {
    v7 = 0LL;
    v4 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{240,{flat}}(v4);
    if ( ActivationFactory >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
      ActivationFactory = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)ActivationFactory;
}
