/*
 * XREFs of ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1802E8018
 * Callers:
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1802E6720 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180023238 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     FreeKnownFolderDefinitionFields @ 0x180144AB0 (FreeKnownFolderDefinitionFields.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FileExplorerTelemetryDesktop::HashPidl(
        FileExplorerTelemetryDesktop *this,
        const ITEMIDLIST *a2,
        char *a3)
{
  int v6; // esi
  LPVOID v7; // rbx
  int (__fastcall *v8)(LPVOID, WCHAR *, _QWORD, __int64 *); // rdi
  char v9; // r8
  char v10; // dl
  unsigned __int64 v11; // rcx
  char v12; // r9
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v20[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  *(_WORD *)a3 = 0;
  v6 = -2147467259;
  if ( !SHGetPathFromIDListW(a2, pszPath) )
    goto LABEL_8;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    v18 = 0LL;
    v7 = ppv;
    v8 = *(int (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( v8(v7, pszPath, 0LL, &v18) >= 0 )
    {
      memset_0(&pKFD, 0, sizeof(pKFD));
      v6 = (*(__int64 (__fastcall **)(__int64, KNOWNFOLDER_DEFINITION *))(*(_QWORD *)v18 + 88LL))(v18, &pKFD);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(a3, 260LL, (char *)pKFD.pszName);
        FreeKnownFolderDefinitionFields(&pKFD);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v6 < 0 )
  {
LABEL_8:
    v6 = SHGetNameAndFlagsW(a2, 0x8000u, v20, 0x104u, 0LL);
    if ( v6 >= 0 )
    {
      v9 = *((_BYTE *)this + 24);
      v10 = 0;
      v11 = 0LL;
      v12 = v20[0];
      do
      {
        v13 = v20[v11];
        if ( !v13 )
          break;
        if ( v13 == 92 )
        {
          v10 = 0;
          v14 = 92;
        }
        else
        {
          v10 = (v12 + v10) & 7;
          v14 = (unsigned __int8)(v9 ^ v10) + 48;
        }
        *(_WORD *)&a3[2 * v11++] = v14;
      }
      while ( v11 < 0x104 );
      v15 = 259LL;
      if ( v11 < 0x103 )
        v15 = v11;
      *(_WORD *)&a3[2 * v15] = 0;
    }
  }
  return (unsigned int)v6;
}
