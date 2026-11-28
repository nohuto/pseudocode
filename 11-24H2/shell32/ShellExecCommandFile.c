/*
 * XREFs of ShellExecCommandFile @ 0x1803E6768
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x1803E5EF0 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CB830 (-DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x1803E6360 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     SHGetPrivateProfileInt @ 0x180540BC8 (SHGetPrivateProfileInt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall ShellExecCommandFile(const ITEMIDLIST *a1)
{
  int result; // eax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v6; // ebx
  int v7; // edx
  _DWORD *i; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetPathFromIDListEx(a1, pszPath, 0x104u, 0);
  v6 = 0;
  if ( result )
  {
    result = SHGetPrivateProfileInt(v3, v2, v4, v5, (__int64)pszPath);
    v7 = result;
    if ( result )
    {
      for ( i = &unk_180627F20; ; i += 4 )
      {
        result = v6;
        if ( v6 )
          break;
        if ( v7 == *i )
          return ((__int64 (__fastcall *)(WCHAR *))funcs_1803E67E4)(pszPath);
        v6 = 1;
      }
    }
  }
  return result;
}
