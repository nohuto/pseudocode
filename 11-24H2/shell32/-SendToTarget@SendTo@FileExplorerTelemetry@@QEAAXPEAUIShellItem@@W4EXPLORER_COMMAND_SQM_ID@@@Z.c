/*
 * XREFs of ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804C9DE0
 * Callers:
 *     _lambda_580bdbd0cd7f3c9f505410ac5900411f_::operator() @ 0x1804C94FC (_lambda_580bdbd0cd7f3c9f505410ac5900411f_--operator().c)
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C9880 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18012C29C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_G_ea_18012C29C.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x180229090 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall FileExplorerTelemetry::SendTo::SendToTarget(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, const WCHAR **); // rdi
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r9
  int (__fastcall *v13)(__int64 *, __int64, LPCWSTR *); // rbx
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r9
  const WCHAR *v17; // [rsp+30h] [rbp-19h] BYREF
  __int64 v18; // [rsp+38h] [rbp-11h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-9h] BYREF
  const WCHAR *v20; // [rsp+48h] [rbp-1h] BYREF
  __int64 v21; // [rsp+50h] [rbp+7h]
  __int64 v22; // [rsp+58h] [rbp+Fh]
  __int64 v23; // [rsp+60h] [rbp+17h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+70h] [rbp+27h]
  __int64 v26; // [rsp+78h] [rbp+2Fh]

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = *a2;
  if ( a3 == 40988 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v5 + 24))(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v19) >= 0 )
    {
      v23 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v19, &v23) >= 0 )
      {
        v18 = 0LL;
        v6 = v23;
        v7 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        if ( v7(v6, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v18) >= 0 )
        {
          v8 = v18;
          v9 = *(int (__fastcall **)(__int64, _QWORD, const WCHAR **))(*(_QWORD *)v18 + 40LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
          v21 = -1LL;
          v22 = -1LL;
          if ( v9(v8, 0LL, &v20) >= 0 )
          {
            v11 = FileExplorerLogging::Provider(v10);
            if ( *(_DWORD *)v11 > 5u )
            {
              if ( tlgKeywordOn((__int64)v11, 0x400000000000LL) )
              {
                v17 = v20;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                  v12,
                  byte_1806C41B3,
                  (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL),
                  v12,
                  &v17);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
    v21 = -1LL;
    v22 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const WCHAR **))(v5 + 40))(a2, 0LL, &v20) >= 0 )
    {
      pszPath = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v13 = *(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(*a2 + 40);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszPath);
      v25 = -1LL;
      v26 = -1LL;
      if ( v13(a2, 2147647488LL, &pszPath) >= 0 && PathIsRootW(pszPath) )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (LPVOID *)&v20,
          (__int64)L"External Drive",
          0xFFFFFFFFFFFFFFFFuLL);
      v15 = FileExplorerLogging::Provider(v14);
      if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
      {
        v17 = v20;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v16,
          byte_1806C41B3,
          (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL),
          v16,
          &v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszPath);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
}
