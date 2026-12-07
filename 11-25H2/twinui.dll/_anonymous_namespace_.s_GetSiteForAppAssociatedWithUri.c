/*
 * XREFs of _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetAppIdFromProgId
 */

__int64 __fastcall anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(
        unsigned __int16 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        struct IUnknown **a3)
{
  int AppIdFromProgId; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, PCWSTR, __int64, __int64, HSTRING_HEADER *); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 (__fastcall **v15)(_QWORD, GUID *, IUnknown **); // rax
  __int64 (__fastcall *v16)(_QWORD, GUID *, IUnknown **); // rbx
  ImmersiveAssociationHelpers *v17; // rax
  HSTRING string; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-21h] BYREF
  __int64 v21; // [rsp+40h] [rbp-19h] BYREF
  void *ppv; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v23; // [rsp+50h] [rbp-9h] BYREF
  __int64 v24; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  __int64 v26; // [rsp+78h] [rbp+1Fh]

  ppv = 0LL;
  string = (HSTRING)a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  AppIdFromProgId = SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
  if ( AppIdFromProgId >= 0 )
  {
    v24 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    AppIdFromProgId = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                        v26,
                        &v24);
    if ( AppIdFromProgId >= 0 )
    {
      v7 = v24;
      v21 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v24 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string);
      AppIdFromProgId = v8(v7, v9[1].Reserved.Reserved1, &v21);
      if ( AppIdFromProgId >= 0 )
      {
        v10 = v21;
        v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 136LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        AppIdFromProgId = v11(v10, &string);
        if ( AppIdFromProgId >= 0 )
        {
          v12 = ppv;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          v13 = *(__int64 (__fastcall **)(void *, PCWSTR, __int64, __int64, HSTRING_HEADER *))(*(_QWORD *)ppv + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          AppIdFromProgId = v13(v12, StringRawBuffer, 1LL, 1LL, &hstringHeader);
          if ( AppIdFromProgId >= 0 )
          {
            WindowsDeleteString(0LL);
            v23 = 0LL;
            AppIdFromProgId = GetAppIdFromProgId((unsigned __int16 *)hstringHeader.Reserved.Reserved1, &v23);
            if ( AppIdFromProgId >= 0 )
            {
              v15 = *a2;
              punk = 0LL;
              v16 = *v15;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
              AppIdFromProgId = v16(a2, &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a, &punk);
              if ( AppIdFromProgId >= 0 )
              {
                v17 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(v23, 0LL);
                AppIdFromProgId = GetMainWindowViewPreferenceSite(punk, a1, v17, a3);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
            }
            WindowsDeleteString(v23);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)AppIdFromProgId;
}
