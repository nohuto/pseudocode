/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??1?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHGetUserSid
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall DoesCurrentUserOwnLibrary(struct ILibraryDescription *a1)
{
  BOOL v2; // esi
  int (__fastcall *v3)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *); // rbx
  void *v4; // rcx
  DWORD v5; // r8d
  int v6; // ebx
  PROPERTYKEY v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+70h] [rbp+20h] BYREF
  LPCWSTR pszStr2; // [rsp+78h] [rbp+28h] BYREF
  LPCWSTR pszStr1; // [rsp+80h] [rbp+30h] BYREF

  v2 = 1;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
  v3 = *(int (__fastcall **)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  if ( v3(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v9) >= 0 )
  {
    pszStr1 = 0LL;
    v8 = PKEY_OwnerSID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v9,
                (__int128 *)&v8,
                (unsigned __int16 **)&pszStr1) >= 0 )
    {
      pszStr2 = 0LL;
      if ( (int)SHGetUserSid(v4, (LPWSTR *)&pszStr2, v5) >= 0 )
      {
        v6 = StrCmpICW(pszStr1, pszStr2);
        LocalFree((HLOCAL)pszStr2);
        v2 = v6 == 0;
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(&v9);
  return v2;
}
