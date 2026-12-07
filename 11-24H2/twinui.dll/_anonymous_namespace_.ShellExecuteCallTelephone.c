/*
 * XREFs of _anonymous_namespace_::ShellExecuteCallTelephone
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _anonymous_namespace_::GetTelephoneNumberUri
 *     _anonymous_namespace_::s_ExecuteUriScheme
 */

__int64 __fastcall anonymous_namespace_::ShellExecuteCallTelephone(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        IUnknown *a2)
{
  int TelephoneNumberUri; // ebx
  PCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+60h] [rbp+20h] BYREF

  pszPath = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v7 = -1LL;
  v8 = -1LL;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(a1, &pszPath);
  if ( TelephoneNumberUri >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    TelephoneNumberUri = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( TelephoneNumberUri >= 0 )
    {
      TelephoneNumberUri = anonymous_namespace_::s_ExecuteUriScheme((unsigned __int16 *)pszPath, (IShellItem *)ppv, a2);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)TelephoneNumberUri;
}
