/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801AA000
 * Callers:
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801A9EF0 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801B8B40 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x180392AFC (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180080D34 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180103B38 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801A9898 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180380950 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  int AppUserModelId; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, PVOID, __int64 *); // rsi
  unsigned int v8; // r8d
  PVOID Reserved1; // rdi
  char v10; // al
  unsigned __int16 *v11; // r14
  const unsigned __int16 *v12; // r13
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, PVOID, __int64 *); // rsi
  unsigned int v15; // r8d
  PVOID v16; // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  HSTRING v21; // rax
  HSTRING v22; // rcx
  HSTRING v23; // rax
  _BYTE v25[8]; // [rsp+30h] [rbp-69h] BYREF
  HSTRING string; // [rsp+38h] [rbp-61h] BYREF
  __int64 v27; // [rsp+40h] [rbp-59h] BYREF
  HSTRING v28; // [rsp+48h] [rbp-51h] BYREF
  HSTRING v29; // [rsp+50h] [rbp-49h] BYREF
  __int64 v30; // [rsp+58h] [rbp-41h] BYREF
  __int64 v31; // [rsp+60h] [rbp-39h] BYREF
  HSTRING *v32; // [rsp+68h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-29h] BYREF
  __int64 v34; // [rsp+88h] [rbp-11h]
  HSTRING_HEADER v35; // [rsp+90h] [rbp-9h] BYREF

  v32 = a1;
  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  AppUserModelId = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     v34,
                     &v31);
  if ( AppUserModelId >= 0 )
  {
    v6 = v31;
    v25[0] = 0;
    v27 = 0LL;
    string = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v31 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)off_180403B28, v8)[1].Reserved.Reserved1;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    AppUserModelId = v7(v6, v34, Reserved1, &v27);
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v27 + 56LL))(v27, v25);
      if ( AppUserModelId >= 0 )
      {
        v10 = v25[0];
        if ( v25[0] )
        {
          v11 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
          v12 = L"Microsoft.WindowsTest.People";
          goto LABEL_14;
        }
        v13 = v31;
        v14 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v31 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)off_180403B30, v15)[1].Reserved.Reserved1;
        v34 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        AppUserModelId = v14(v13, v34, v16, &v27);
        if ( AppUserModelId >= 0 )
        {
          AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v27 + 56LL))(v27, v25);
          if ( AppUserModelId >= 0 )
          {
            v10 = v25[0];
            if ( v25[0] )
            {
              v11 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              v12 = L"Microsoft.WindowsLive.People";
LABEL_14:
              string = (HSTRING)v11;
              if ( v10 )
              {
                v17 = v27;
                v30 = 0LL;
                v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 48LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                AppUserModelId = v18(v17, &v30);
                if ( AppUserModelId >= 0 )
                {
                  v19 = v30;
                  v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 64LL);
                  WindowsDeleteString(0LL);
                  v29 = 0LL;
                  AppUserModelId = v20(v19, &v29);
                  if ( AppUserModelId >= 0 )
                  {
                    v28 = 0LL;
                    AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                                       &v28,
                                       (const WCHAR **)&string);
                    if ( AppUserModelId >= 0 )
                    {
                      if ( !a3 )
                        goto LABEL_25;
                      memset(&hstringHeader, 0, sizeof(hstringHeader));
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                      AppUserModelId = GenerateAppUserModelId(v11, v12, (unsigned __int16 **)&hstringHeader);
                      if ( AppUserModelId >= 0 )
                      {
                        string = 0LL;
                        AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                           &string,
                                           (const WCHAR **)&hstringHeader);
                        if ( AppUserModelId < 0 )
                        {
                          v22 = string;
                        }
                        else
                        {
                          v21 = string;
                          v22 = 0LL;
                          string = 0LL;
                          *a3 = v21;
                        }
                        WindowsDeleteString(v22);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                      if ( AppUserModelId >= 0 )
                      {
LABEL_25:
                        if ( a2 )
                        {
                          *a2 = v28;
                          v28 = 0LL;
                        }
                        v23 = v29;
                        v29 = 0LL;
                        *v32 = v23;
                      }
                    }
                    WindowsDeleteString(v28);
                  }
                  WindowsDeleteString(v29);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  return (unsigned int)AppUserModelId;
}
