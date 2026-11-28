/*
 * XREFs of ?InitializeWithPackageInformation@CApplicationTileInformation@@UEAAJPEBG000H@Z @ 0x18034A2A0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x1802BF8DC (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CApplicationTileInformation::InitializeWithPackageInformation(
        CApplicationTileInformation *this,
        WCHAR *a2,
        WCHAR *a3,
        WCHAR *a4,
        const unsigned __int16 *a5,
        int a6)
{
  __int64 *v6; // rdi
  HRESULT result; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR *v17; // [rsp+30h] [rbp-D8h]
  WCHAR pszPath[264]; // [rsp+48h] [rbp-C0h] BYREF

  v6 = (__int64 *)((char *)this + 72);
  *((_DWORD *)this + 26) = 123903;
  *((_DWORD *)this + 27) = a6 != 0;
  *((_DWORD *)this + 28) = a2 != 0LL;
  result = CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory((void **)this + 9);
  if ( result < 0 )
    goto LABEL_13;
  v12 = *v6;
  v17 = a2;
  LOWORD(v16) = 31;
  result = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v12 + 48LL))(
             v12,
             &PKEY_Software_Publisher,
             &v16);
  if ( result < 0 )
    goto LABEL_13;
  v13 = *v6;
  LOWORD(v16) = 31;
  v17 = a3;
  result = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v13 + 48LL))(
             v13,
             &PKEY_AppUserModel_PackageFamilyName,
             &v16);
  if ( result < 0 )
    goto LABEL_13;
  v14 = *v6;
  LOWORD(v16) = 31;
  v17 = a4;
  result = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)v14 + 48LL))(
             v14,
             &PKEY_AppUserModel_PackageFullName,
             &v16);
  if ( result < 0 )
    goto LABEL_13;
  if ( !(unsigned int)SHExpandEnvironmentStringsW(a5, pszPath, 260LL) )
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      goto LABEL_13;
  }
  result = PathCchRemoveBackslash(pszPath, 0x104uLL);
  if ( result < 0
    || (v15 = *v6,
        v17 = pszPath,
        LOWORD(v16) = 31,
        result = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v15 + 48LL))(
                   v15,
                   &PKEY_AppUserModel_PackageInstallPath,
                   &v16),
        result < 0) )
  {
LABEL_13:
    if ( !*((_DWORD *)this + 32) )
      *((_DWORD *)this + 32) = 12;
  }
  return result;
}
