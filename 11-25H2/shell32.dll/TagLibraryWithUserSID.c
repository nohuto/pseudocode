/*
 * XREFs of ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YAXXZ
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHGetUserSid
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TagLibraryWithUserSID(struct IUnknown *a1, char a2)
{
  int v4; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  BOOL v6; // edi
  int v7; // eax
  LPCWSTR pszStr2; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v10; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  pszStr1 = 0LL;
  v4 = SHGetUserSid(a1, (LPWSTR *)&pszStr1);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    QueryInterface = a1->lpVtbl[4].QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, GUID *, __int64 *))QueryInterface)(
           a1,
           17LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v12);
    if ( v4 < 0 )
    {
      goto LABEL_16;
    }
    v6 = 1;
    if ( (a2 & 6) != 0 )
    {
      pszStr2 = 0LL;
      v10 = PKEY_OwnerSID;
      v7 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             &v12,
             (__int128 *)&v10,
             (unsigned __int16 **)&pszStr2);
      v4 = v7;
      if ( v7 < 0 )
      {
        if ( v7 == -2147023728 )
        {
          v4 = 0;
        }
      }
      else
      {
        v6 = 0;
        if ( (a2 & 4) != 0 )
        {
          v6 = StrCmpICW(pszStr1, pszStr2) != 0;
        }
      }
      CoTaskMemFree((LPVOID)pszStr2);
      if ( v4 < 0 )
      {
        goto LABEL_16;
      }
    }
    if ( v6 )
    {
      LOWORD(v10.fmtid.Data1) = 31;
      *(_QWORD *)v10.fmtid.Data4 = pszStr1;
      v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v12 + 48LL))(
             v12,
             &PKEY_OwnerSID,
             &v10);
      if ( v4 < 0 )
      {
LABEL_16:
        LocalFree((HLOCAL)pszStr1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        return (unsigned int)v4;
      }
    }
    else
    {
      v4 = 1;
    }
    if ( (a2 & 1) == 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IUnknown *))a1->lpVtbl[6].QueryInterface)(a1);
    }
    goto LABEL_16;
  }
  return (unsigned int)v4;
}
