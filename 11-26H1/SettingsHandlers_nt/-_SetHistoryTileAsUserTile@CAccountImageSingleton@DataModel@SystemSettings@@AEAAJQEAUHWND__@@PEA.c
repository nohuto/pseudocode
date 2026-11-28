/*
 * XREFs of ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D4684
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D43D0 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180073034 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$As@UIInitializeWithWindow@@@?$ComPtr@UIUserTileStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CE258 (--$As@UIInitializeWithWindow@@@-$ComPtr@UIUserTileStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801CF1B4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x1801D058C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_1801D058C.c)
 *     ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801D2770 (-MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  __int64 (__fastcall *v5)(struct Windows::Storage::IStorageFile *, _QWORD, _QWORD); // rbx
  int MemStreamCopyOfStream; // esi
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // edx
  char *v9; // r8
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  struct IStream *v13[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 (__fastcall ***flags)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+48h] BYREF

  flags = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((void **)&qword_1803AAC88);
  byte_1803AAC90 = 0;
  v13[0] = 0LL;
  v16 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, _QWORD, _QWORD))(*(_QWORD *)a3 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  MemStreamCopyOfStream = v5(a3, 0LL, &v16);
  if ( MemStreamCopyOfStream >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = v16;
    MemStreamCopyOfStream = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStream *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStream *>>(
                              v16,
                              v8,
                              v9);
    if ( MemStreamCopyOfStream >= 0 )
      MemStreamCopyOfStream = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v7)[8])(
                                v7,
                                &v15);
    if ( MemStreamCopyOfStream >= 0 )
    {
      flags = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&flags);
      MemStreamCopyOfStream = CreateStreamOverRandomAccessStream(
                                v15,
                                &GUID_0000000c_0000_0000_c000_000000000046,
                                &flags);
      if ( MemStreamCopyOfStream >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
        MemStreamCopyOfStream = MakeMemStreamCopyOfStream((ASSOCF)flags, v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&flags);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( MemStreamCopyOfStream >= 0 )
  {
    flags = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&flags);
    MemStreamCopyOfStream = CoCreateInstance(
                              &CLSID_UserTileStore,
                              0LL,
                              1u,
                              &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                              (LPVOID *)&flags);
    if ( MemStreamCopyOfStream >= 0 )
    {
      v15 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUserTileStore>::As<IInitializeWithWindow>(&flags, &v15) >= 0 )
        (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v15 + 24LL))(v15, a2);
      MemStreamCopyOfStream = (*flags)[4](flags, 0LL, (__int64 *)v13[0]);
      if ( MemStreamCopyOfStream < 0 )
      {
        v10 = flags;
        v11 = (*flags)[22];
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&qword_1803AAC88,
          0LL);
        v11(v10, (GUID *)&qword_1803AAC88, (__int64 *)&byte_1803AAC90);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&flags);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  return (unsigned int)MemStreamCopyOfStream;
}
