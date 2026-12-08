/*
 * XREFs of ??$CreateExternalObjectVector@UIBuffer@Streams@Storage@Windows@@V?$Vector@PEAUIBuffer@Streams@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIBuffer@Streams@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIBuffer@Streams@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIBuffer@Streams@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIBuffer@Streams@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIBuffer@Streams@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIBuffer@Streams@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIBuffer@Streams@Storage@Windows@@@6784@@1234@@Z
 * Callers:
 *     ?InitializeEvents@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Storage::Streams::IBuffer,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Streams::IBuffer *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Streams::IBuffer *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Streams::IBuffer *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Streams::IBuffer *>>>(
        __int64 a1,
        __int64 *a2)
{
  HRESULT v3; // eax
  int ActivationFactory; // ebx
  IUnknownVtbl *lpVtbl; // rcx
  IUnknownVtbl *v7; // rbx
  IUnknownVtbl *v8; // rax
  struct IUnknown v9; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown v10; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v13; // [rsp+58h] [rbp-A8h]
  GUID v14; // [rsp+68h] [rbp-98h]
  GUID v15; // [rsp+78h] [rbp-88h]
  GUID v16; // [rsp+88h] [rbp-78h]
  GUID v17; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v20; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v22; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v23; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v24; // [rsp+110h] [rbp+10h] BYREF
  __int64 v25; // [rsp+128h] [rbp+28h]

  v11[0] = L"Windows.Foundation.Collections.IVector`1<Windows.Storage.Streams.IBuffer>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, v11);
  v11[0] = L"Windows.Foundation.Collections.IVectorView`1<Windows.Storage.Streams.IBuffer>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, v11);
  v11[0] = L"Windows.Foundation.Collections.IIterator`1<Windows.Storage.Streams.IBuffer>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, v11);
  v12[0] = v21;
  v12[1] = v23;
  v12[2] = v25;
  v13 = GUID_905a0fe0_bc53_11df_8c49_001e4fc686da;
  v14 = GUID_308fe894_cc06_5007_bc85_cbe94ac1a70c;
  v15 = GUID_fd944562_11d6_5eab_bd72_701993b68fac;
  v16 = GUID_902972bf_a984_5443_b1c5_2f04a99e1fca;
  v17 = GUID_afee38e0_f882_5f10_9655_1fc98cc8cce5;
  v9.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  string = 0LL;
  v3 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &hstringHeader, &string);
  if ( v3 < 0 )
  {
    RaiseException(v3, 1u, 0, 0LL);
    __debugbreak();
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9,
                        (__int64)&v9);
  if ( ActivationFactory < 0 )
  {
    lpVtbl = v9.lpVtbl;
    if ( v9.lpVtbl )
    {
      v9.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
    }
    return (unsigned int)ActivationFactory;
  }
  v10.lpVtbl = 0LL;
  v7 = v9.lpVtbl;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{240,{flat}}(
                        (__int64)v7,
                        (__int64)v12,
                        (__int64)&v10);
  if ( ActivationFactory < 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
    return (unsigned int)ActivationFactory;
  }
  v8 = v10.lpVtbl;
  v10.lpVtbl = 0LL;
  *a2 = (__int64)v8;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  return 0LL;
}
