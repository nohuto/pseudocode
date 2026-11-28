/*
 * XREFs of ?InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@PEAVISlideshowSingleton@12@_N@Z @ 0x18019F0D0
 * Callers:
 *     _lambda_7d614c0be0f2d019131a9cd11b08d3c4_::operator() @ 0x18012CAB8 (_lambda_7d614c0be0f2d019131a9cd11b08d3c4_--operator().c)
 *     _lambda_74b2fac785637a505cd489e8d10a1021_::operator() @ 0x180144FF0 (_lambda_74b2fac785637a505cd489e8d10a1021_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18002E404 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180068874 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18019EF04 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
            Windows::Internal::String::~String(&v11);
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
