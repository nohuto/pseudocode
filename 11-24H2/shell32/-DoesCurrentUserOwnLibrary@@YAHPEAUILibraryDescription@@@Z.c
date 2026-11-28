/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180520BB4
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x18021933C (ShouldAllowLibraryEditing.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x180520DC0 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x1805214F4 (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHGetUserSid @ 0x1800D6D48 (SHGetUserSid.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180129870 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall DoesCurrentUserOwnLibrary(struct ILibraryDescription *a1)
{
  BOOL v2; // esi
  int (__fastcall *v3)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *); // rbx
  __int64 v4; // rcx
  int v5; // ebx
  LPCWSTR pszStr1; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v8; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr2; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF

  v2 = 1;
  v10 = 0LL;
  v3 = *(int (__fastcall **)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v3(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v10) >= 0 )
  {
    pszStr1 = 0LL;
    v8 = PKEY_OwnerSID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v10,
                (__int128 *)&v8,
                (unsigned __int16 **)&pszStr1) >= 0 )
    {
      pszStr2 = 0LL;
      if ( (int)SHGetUserSid(v4, (LPWSTR *)&pszStr2) >= 0 )
      {
        v5 = StrCmpICW(pszStr1, pszStr2);
        LocalFree((HLOCAL)pszStr2);
        v2 = v5 == 0;
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v2;
}
