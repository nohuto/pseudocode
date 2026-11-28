/*
 * XREFs of ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18022B000
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1800BDB1C (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BDD90 (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z@@12@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z @ 0x180227B50 (--$Make@VFTMEventDelegate@-1---$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHa.c)
 *     ??$SharedScopeExit@V_lambda_3cd80329d7b3febe233b0ee8a608bc3a_@@@DataModel@SystemSettings@@YA?A_P$$QEAV_lambda_3cd80329d7b3febe233b0ee8a608bc3a_@@@Z @ 0x180227F9C (--$SharedScopeExit@V_lambda_3cd80329d7b3febe233b0ee8a608bc3a_@@@DataModel@SystemSettings@@YA-A_P.c)
 *     ??1_lambda_0dc6baa33f49437edd95023d912a795a_@@QEAA@XZ @ 0x180228A08 (--1_lambda_0dc6baa33f49437edd95023d912a795a_@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CImagePicker::Invoke(
        SystemSettings::DataModel::CImagePicker *this,
        HSTRING a2)
{
  __int64 *v5; // rax
  int ResourceStringById; // edi
  HSTRING *v7; // r8
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  HSTRING v10; // rdi
  __int64 v11; // rbx
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+30h] [rbp-50h] BYREF
  SystemSettings::DataModel::CImagePicker *v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v17[4]; // [rsp+50h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 216) )
    return 0LL;
  *((_BYTE *)this + 216) = 1;
  string = (HSTRING)this;
  SystemSettings::DataModel::SharedScopeExit<_lambda_3cd80329d7b3febe233b0ee8a608bc3a_>(v14, (__int64 *)&string);
  (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *))(*(_QWORD *)this + 224LL))(this);
  v13 = 0LL;
  v5 = (__int64 *)Windows::Internal::StringReference::StringReference(v17, L"Windows.Storage.Pickers.FileOpenPicker");
  ResourceStringById = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
                         *v5,
                         &v13);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 88LL))(v13, 6LL);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 56LL))(v13, 1LL);
      if ( ResourceStringById >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_ChooseImage",
                               &string,
                               v7);
        if ( ResourceStringById >= 0 )
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v13 + 104LL))(v13, string);
        WindowsDeleteString(string);
        if ( ResourceStringById >= 0 )
        {
          (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, __int64))(*(_QWORD *)this + 232LL))(
            this,
            v13);
          (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, __int64))(*(_QWORD *)this + 240LL))(
            this,
            v13);
          string = 0LL;
          v8 = v13;
          v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 120LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          ResourceStringById = v9(v8, &string);
          if ( ResourceStringById >= 0 )
          {
            v15 = this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
            v17[0] = (HSTRING)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v17);
            v17[1] = a2;
            v17[2] = (HSTRING)v14[0];
            v17[3] = (HSTRING)v14[1];
            *(_OWORD *)v14 = 0LL;
            v10 = string;
            ___Make_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_0dc6baa33f49437edd95023d912a795a_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_0dc6baa33f49437edd95023d912a795a____Z_V5__Details_WRL_Microsoft__YA_AV__ComPtr_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_0dc6baa33f49437edd95023d912a795a_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_0dc6baa33f49437edd95023d912a795a____Z__12___QEAV_lambda_0dc6baa33f49437edd95023d912a795a____Z(
              &v16,
              v17);
            v11 = v16;
            if ( v16 )
              ResourceStringById = (*(__int64 (__fastcall **)(HSTRING, __int64))(*(_QWORD *)v10 + 48LL))(v10, v16);
            else
              ResourceStringById = -2147024882;
            if ( v11 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            _lambda_0dc6baa33f49437edd95023d912a795a_::~_lambda_0dc6baa33f49437edd95023d912a795a_((_lambda_0dc6baa33f49437edd95023d912a795a_ *)v17);
            if ( this )
              (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *))(*(_QWORD *)this + 16LL))(this);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  return (unsigned int)ResourceStringById;
}
