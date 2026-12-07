/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ
 * Callees:
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z
 *     ??$ActivateInstance@UIPickerFileType@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPickerFileType@Pickers@Storage@1@@Z
 *     ??$CreateExternalObjectVector@UIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@1234@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ConstructStringFromCurrentDll
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, char *); // rsi
  __int64 v6; // rcx
  HSTRING v7; // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  const unsigned __int16 *v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING); // rdi
  HSTRING *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v18 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 38) + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v3 = (**v2)(v2, &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73, &v18);
  if ( v3 >= 0 )
  {
    v19 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v19);
    if ( v3 >= 0 )
    {
      if ( v19 )
      {
        v3 = CFilePickerController::_SetSaveFileTypes((_QWORD **)this, v18, v19);
        if ( v3 >= 0 )
        {
          v4 = v18;
          v5 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 57);
          v3 = v5(v4, (char *)this + 456);
        }
      }
      else
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v3 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Storage::Pickers::IPickerFileType,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>>(
               v6,
               &v20);
        if ( v3 >= 0 )
        {
          v17 = 0LL;
          if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.PickerFileType", 0x26u, &hstringHeader, &string) < 0 )
          {
            RaiseException(0xC000000D, 1u, 0, 0LL);
          }
          v7 = string;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          v3 = Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IPickerFileType>((__int64)v7, &v17);
          if ( v3 >= 0 )
          {
            hMem = 0LL;
            LocalFree(0LL);
            v3 = ConstructStringFromCurrentDll((PWSTR *)&hMem, 0x41Bu);
            if ( v3 >= 0 )
            {
              v8 = v17;
              v9 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 56LL);
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)&string,
                (const unsigned __int16 *)hMem);
              v3 = v9(v8, string);
              if ( v3 >= 0 )
              {
                v21 = 0LL;
                v10 = v17;
                v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 64LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                v3 = v11(v10, &v21);
                if ( v3 >= 0 )
                {
                  v13 = v21;
                  v14 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 104LL);
                  v15 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v12);
                  v3 = v14(v13, *v15);
                  if ( v3 >= 0 )
                  {
                    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 104LL))(v20, v17);
                    if ( v3 >= 0 )
                    {
                      v3 = CFilePickerController::_SetSaveFileTypes((_QWORD **)this, v20, 1u);
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              }
            }
            LocalFree(hMem);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v3;
}
