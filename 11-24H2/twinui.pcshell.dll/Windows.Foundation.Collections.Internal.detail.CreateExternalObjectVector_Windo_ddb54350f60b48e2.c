/*
 * XREFs of ??$CreateExternalObjectVector@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@V?$AgileVector@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@4Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@4785@$0A@@4Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@4Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@4785@$0A@@1234@@Z
 * Callers:
 *     ??$make_agile_vector@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@cshell@@YA?A_PXZ
 * Callees:
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPI@AA
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>,0>>(
        __int64 a1,
        __int64 *a2)
{
  UINT32 v3; // eax
  UINT32 v4; // eax
  UINT32 v5; // eax
  HRESULT v6; // eax
  int ActivationFactory; // ebx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v15[3]; // [rsp+30h] [rbp-D0h] BYREF
  GUID v16; // [rsp+48h] [rbp-B8h]
  GUID v17; // [rsp+58h] [rbp-A8h]
  GUID v18; // [rsp+68h] [rbp-98h]
  GUID v19; // [rsp+78h] [rbp-88h]
  GUID v20; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING string; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER v23; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-28h]
  HSTRING_HEADER v25; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-8h]
  HSTRING_HEADER v27; // [rsp+100h] [rbp+0h] BYREF
  __int64 v28; // [rsp+118h] [rbp+18h]

  v24 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x60u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v23,
    L"Windows.Foundation.Collections.IVector`1<Windows.Internal.Shell.ViewManagerInterop.IViewWrapper>",
    v3,
    0x60u);
  v26 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x64u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v25,
    L"Windows.Foundation.Collections.IVectorView`1<Windows.Internal.Shell.ViewManagerInterop.IViewWrapper>",
    v4,
    0x64u);
  v28 = 0LL;
  v5 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x62u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v27,
    L"Windows.Foundation.Collections.IIterator`1<Windows.Internal.Shell.ViewManagerInterop.IViewWrapper>",
    v5,
    0x62u);
  v15[0] = v24;
  v15[1] = v26;
  v15[2] = v28;
  v16 = GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5;
  v17 = GUID_24895650_1004_53ab_a6d7_782e0034ecb8;
  v18 = GUID_519aab1e_077e_5234_9550_ea36f7c09a61;
  v19 = GUID_96ce4c0d_4952_53ed_b14f_787621d6ab7a;
  v20 = GUID_d26a014c_3159_58ef_884a_8c67358adf8c;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    __debugbreak();
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9,
                        (__int64)&v14);
  if ( ActivationFactory < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    return (unsigned int)ActivationFactory;
  }
  v13 = 0LL;
  v9 = v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{248,{flat}}(
                        v9,
                        (__int64)v15,
                        (__int64)&v13);
  if ( ActivationFactory < 0 )
  {
    v10 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (unsigned int)ActivationFactory;
  }
  v12 = v13;
  v13 = 0LL;
  *a2 = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return 0LL;
}
