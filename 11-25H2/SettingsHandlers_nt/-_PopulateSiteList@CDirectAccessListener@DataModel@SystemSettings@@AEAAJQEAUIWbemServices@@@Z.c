/*
 * XREFs of ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x18010F780
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x18010F6DC (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800287A0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x18010D598 (-Find@-$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEB.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x18010E25C (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x18010E5B0 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2)
{
  HRESULT (__stdcall *ExecQuery)(IWbemServices *, const BSTR, const BSTR, int, IWbemContext *, IEnumWbemClassObject **); // rbx
  int inserted; // esi
  const WCHAR *v6; // r15
  __int64 v7; // rbx
  unsigned int (__fastcall *v8)(__int64, __int64, __int64, __int64 *, int *); // rdi
  __int64 v9; // rdx
  const WCHAR *v10; // rdi
  unsigned __int64 v12; // [rsp+40h] [rbp-39h] BYREF
  PCNZWCH v13; // [rsp+48h] [rbp-31h] BYREF
  const WCHAR *v14; // [rsp+50h] [rbp-29h] BYREF
  __int64 v15; // [rsp+58h] [rbp-21h]
  __int64 v16; // [rsp+60h] [rbp-19h]
  VARIANTARG v17; // [rsp+68h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+7h] BYREF
  int v19; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+F8h] [rbp+7Fh] BYREF

  v21 = 0LL;
  ExecQuery = a2->lpVtbl->ExecQuery;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  inserted = ((__int64 (__fastcall *)(struct IWbemServices *const, const wchar_t *, const wchar_t *, __int64, _QWORD, __int64 *))ExecQuery)(
               a2,
               L"WQL",
               L"SELECT * FROM MSFT_DASiteTableEntry",
               32LL,
               0LL,
               &v21);
  if ( inserted >= 0 )
  {
    v6 = 0LL;
    v20 = 0LL;
    v19 = 0;
    while ( 1 )
    {
      v7 = v21;
      v8 = *(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64 *, int *))(*(_QWORD *)v21 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      if ( v8(v7, 0xFFFFFFFFLL, 1LL, &v20, &v19) )
        break;
      memset(&pvarg, 0, sizeof(pvarg));
      VariantInit(&pvarg);
      inserted = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
                   v20,
                   L"EntryPointName",
                   0LL,
                   &pvarg,
                   0LL,
                   0LL);
      if ( inserted >= 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&v14,
                     pvarg.llVal,
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( inserted >= 0 )
        {
          memset(&v17, 0, sizeof(v17));
          VariantInit(&v17);
          inserted = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
                       v20,
                       L"State",
                       0LL,
                       &v17,
                       0LL,
                       0LL);
          if ( inserted >= 0 )
          {
            v10 = v14;
            v13 = v14;
            v12 = 0LL;
            CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
              (_QWORD *)this + 36,
              v9,
              &v13,
              &v12);
            inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                         (_QWORD *)this + 36,
                         &v13,
                         v12);
            if ( inserted >= 0 )
            {
              if ( v17.lVal > 0 )
              {
                v6 = v10;
                if ( v17.lVal == 1 )
                  *((_BYTE *)this + 276) = 1;
              }
              v14 = 0LL;
              v16 = 0LL;
              v15 = 0LL;
            }
            VariantClear(&v17);
          }
        }
        VariantClear(&pvarg);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    if ( inserted >= 0
      && (int)CSimpleStringArrayBase<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::Find(
                (_QWORD *)this + 36,
                v6,
                (unsigned __int64 *)this + 35) >= 0 )
    {
      *((_BYTE *)this + 277) = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)inserted;
}
