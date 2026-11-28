/*
 * XREFs of ?Invoke@CImagePicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18018E880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1800685D0 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800687CC (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     SystemSettings::Personalization::SharedScopeExit__lambda_c7af927913f74fa9ab33008813be36c2___ @ 0x180188274 (SystemSettings--Personalization--SharedScopeExit__lambda_c7af927913f74fa9ab33008813be36c2___.c)
 *     StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_f4fa7812af484864817adddebc910232___ @ 0x1801882D8 (StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHan_ea_1801882D8.c)
 *     _lambda_f4fa7812af484864817adddebc910232_::__lambda_f4fa7812af484864817adddebc910232_ @ 0x1801894BC (_lambda_f4fa7812af484864817adddebc910232_--__lambda_f4fa7812af484864817adddebc910232_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::CImagePicker::Invoke(
        SystemSettings::Personalization::CImagePicker *this,
        HSTRING a2)
{
  __int64 *v5; // rax
  int ResourceStringById; // ebx
  HSTRING *v7; // r8
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+30h] [rbp-40h] BYREF
  SystemSettings::Personalization::CImagePicker *v13; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v14[4]; // [rsp+48h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 216) )
    return 0LL;
  *((_BYTE *)this + 216) = 1;
  string = (HSTRING)this;
  SystemSettings::Personalization::SharedScopeExit__lambda_c7af927913f74fa9ab33008813be36c2___(v12, (__int64 *)&string);
  (*(void (__fastcall **)(SystemSettings::Personalization::CImagePicker *))(*(_QWORD *)this + 224LL))(this);
  v11 = 0LL;
  v5 = (__int64 *)Windows::Internal::StringReference::StringReference(v14, L"Windows.Storage.Pickers.FileOpenPicker");
  ResourceStringById = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
                         *v5,
                         &v11);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 88LL))(v11, 6LL);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 56LL))(v11, 1LL);
      if ( ResourceStringById >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Personalize_ChooseImage",
                               &string,
                               v7);
        if ( ResourceStringById >= 0 )
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v11 + 104LL))(v11, string);
        WindowsDeleteString(string);
        if ( ResourceStringById >= 0 )
        {
          (*(void (__fastcall **)(SystemSettings::Personalization::CImagePicker *, __int64))(*(_QWORD *)this + 232LL))(
            this,
            v11);
          (*(void (__fastcall **)(SystemSettings::Personalization::CImagePicker *, __int64))(*(_QWORD *)this + 240LL))(
            this,
            v11);
          string = 0LL;
          v8 = v11;
          v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 120LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          ResourceStringById = v9(v8, &string);
          if ( ResourceStringById >= 0 )
          {
            v13 = this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
            v14[0] = (HSTRING)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v14);
            v14[1] = a2;
            v14[2] = (HSTRING)v12[0];
            v14[3] = (HSTRING)v12[1];
            *(_OWORD *)v12 = 0LL;
            ResourceStringById = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_f4fa7812af484864817adddebc910232___(
                                   (__int64)string,
                                   (__int64)v14);
            lambda_f4fa7812af484864817adddebc910232_::__lambda_f4fa7812af484864817adddebc910232_((__int64 *)v14);
            if ( this )
              (*(void (__fastcall **)(SystemSettings::Personalization::CImagePicker *))(*(_QWORD *)this + 16LL))(this);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  return (unsigned int)ResourceStringById;
}
