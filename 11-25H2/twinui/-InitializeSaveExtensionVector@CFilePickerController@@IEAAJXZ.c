/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1802BB858
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1802BF640 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F100 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1800A3D14 (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1802AAE6C (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$ActivateInstance@UIPickerFileType@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPickerFileType@Pickers@Storage@1@@Z @ 0x1802B7C58 (--$ActivateInstance@UIPickerFileType@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ??$CreateExternalObjectVector@UIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@1234@@Z @ 0x1802B7CF4 (--$CreateExternalObjectVector@UIPickerFileType@Pickers@Storage@Windows@@V-$Vector@PEAUIPickerFil.c)
 *     ConstructStringFromCurrentDll @ 0x1803734F0 (ConstructStringFromCurrentDll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, char *); // rsi
  __int64 v6; // rcx
  unsigned int v7; // r8d
  HSTRING v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING); // rdi
  HSTRING *v18; // rax
  __int64 v20; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v21 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 38) + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v3 = (**v2)(v2, &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73, &v21);
  if ( v3 >= 0 )
  {
    v22 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 56LL))(v21, &v22);
    if ( v3 >= 0 )
    {
      if ( v22 )
      {
        v3 = CFilePickerController::_SetSaveFileTypes((_QWORD **)this, v21, v22);
        if ( v3 >= 0 )
        {
          v4 = v21;
          v5 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 57);
          v3 = v5(v4, (char *)this + 456);
        }
      }
      else
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v3 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Storage::Pickers::IPickerFileType,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>>(
               v6,
               &v23,
               v7);
        if ( v3 >= 0 )
        {
          v20 = 0LL;
          if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.PickerFileType", 0x26u, &hstringHeader, &string) < 0 )
            RaiseException(0xC000000D, 1u, 0, 0LL);
          v8 = string;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          v3 = Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IPickerFileType>((__int64)v8, &v20);
          if ( v3 >= 0 )
          {
            hMem = 0LL;
            LocalFree(0LL);
            v3 = ConstructStringFromCurrentDll(&hMem, 1051LL, v9, v10);
            if ( v3 >= 0 )
            {
              v11 = v20;
              v12 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v20 + 56LL);
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)&string,
                (const WCHAR *)hMem);
              v3 = v12(v11, string);
              if ( v3 >= 0 )
              {
                v24 = 0LL;
                v13 = v20;
                v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 64LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                v3 = v14(v13, &v24);
                if ( v3 >= 0 )
                {
                  v16 = v24;
                  v17 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v24 + 104LL);
                  v18 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v15);
                  v3 = v17(v16, *v18);
                  if ( v3 >= 0 )
                  {
                    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 104LL))(v23, v20);
                    if ( v3 >= 0 )
                      v3 = CFilePickerController::_SetSaveFileTypes((_QWORD **)this, v23, 1u);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
              }
            }
            LocalFree(hMem);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v3;
}
