/*
 * XREFs of ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x18022CE70
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18022CD30 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DE150 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??$As@UIInitializeWithWindow@@@?$ComPtr@UIUserTileStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802271CC (--$As@UIInitializeWithWindow@@@-$ComPtr@UIUserTileStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x18022C974 (-_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(
        void *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *),
        int a4)
{
  SystemSettings::DataModel::CAccountImageSingleton *v7; // rcx
  int StreamForStorageFile; // esi
  struct IStream *v9; // r9
  struct IStream *v10; // r8
  LPVOID v11; // rbx
  void (__fastcall *v12)(LPVOID, void **, char *); // rdi
  void **v13; // rax
  struct IStream *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+20h] BYREF

  ppv = a1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&qword_180420E78);
  byte_180420E80 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  StreamForStorageFile = SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(v7, a3, &v15);
  if ( StreamForStorageFile >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    StreamForStorageFile = CoCreateInstance(
                             &CLSID_UserTileStore,
                             0LL,
                             1u,
                             &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                             &ppv);
    if ( StreamForStorageFile >= 0 )
    {
      v16 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUserTileStore>::As<IInitializeWithWindow>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
                  &v16) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, a2);
      if ( a4 )
      {
        v9 = v15;
        v10 = 0LL;
      }
      else
      {
        v9 = 0LL;
        v10 = v15;
      }
      StreamForStorageFile = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IStream *, struct IStream *, _QWORD))(*(_QWORD *)ppv + 160LL))(
                               ppv,
                               0LL,
                               v10,
                               v9,
                               0LL);
      if ( StreamForStorageFile < 0 )
      {
        v11 = ppv;
        v12 = *(void (__fastcall **)(LPVOID, void **, char *))(*(_QWORD *)ppv + 176LL);
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&qword_180420E78);
        v12(v11, v13, &byte_180420E80);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)StreamForStorageFile;
}
