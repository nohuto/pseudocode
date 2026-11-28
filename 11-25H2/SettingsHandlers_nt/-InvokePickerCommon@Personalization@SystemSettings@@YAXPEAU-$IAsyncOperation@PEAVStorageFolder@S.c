/*
 * XREFs of ?InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@PEAVISlideshowSingleton@12@_N@Z @ 0x1801F8EA4
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_7d614c0be0f2d019131a9cd11b08d3c4___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180183DF0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_180183DF0.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_74b2fac785637a505cd489e8d10a1021___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x18019C450 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_18019C450.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800775F0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BDDC8 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801F8D80 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::InvokePickerCommon(__int64 a1, __int64 a2, char a3)
{
  unsigned __int16 *v6; // rsi
  int (__fastcall *v7)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  __int64 v8; // r8
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v11; // [rsp+28h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+48h] BYREF

  v6 = 0LL;
  v15 = 0LL;
  v7 = *(int (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a1 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( v7(a1, &v15) >= 0 && v15 )
  {
    v10 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v15, &v10) >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( (int)GetShellItemFromStorageItem(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk) >= 0 )
      {
        ppidl = 0LL;
        if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
        {
          LOBYTE(v8) = a3;
          if ( (*(unsigned __int8 (__fastcall **)(__int64, IUnknown *, __int64))(*(_QWORD *)a2 + 80LL))(a2, punk, v8) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
            (*(void (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)a2 + 64LL))(a2, ppidl);
          }
          else
          {
            v11 = 0LL;
            v13 = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 88LL))(v10, &v11) >= 0 )
            {
              Windows::Internal::String::GetLpcwstr(&v11, (PCWSTR *)&v13);
              v6 = v13;
            }
            (*(void (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)a2 + 32LL))(a2, v6);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 16LL))(a2, 2LL);
            WinSqmIncrementDWORD(0LL, 12524LL, 1LL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v11);
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
}
