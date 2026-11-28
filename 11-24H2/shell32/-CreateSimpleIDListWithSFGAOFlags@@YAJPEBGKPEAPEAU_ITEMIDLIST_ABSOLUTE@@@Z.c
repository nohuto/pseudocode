/*
 * XREFs of ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805AC868
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805AC940 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x180250B20 (-GetFileAttributesFromSFGAOFlags@@YAKK@Z.c)
 *     ?SHCreateFileSysBindCtxFromAttributes@@YAJPEAUIBindCtx@@KPEAPEAU1@@Z @ 0x180252640 (-SHCreateFileSysBindCtxFromAttributes@@YAJPEAUIBindCtx@@KPEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateSimpleIDListWithSFGAOFlags(const unsigned __int16 *a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  DWORD FileAttributesFromSFGAOFlags; // eax
  struct IBindCtx *v6; // rcx
  IBindCtx *pbc; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( (unsigned int)SHExpandEnvironmentStringsW(a1, pszName, 260LL) )
  {
    pbc = 0LL;
    FileAttributesFromSFGAOFlags = GetFileAttributesFromSFGAOFlags(0x60000000u);
    v4 = SHCreateFileSysBindCtxFromAttributes(v6, FileAttributesFromSFGAOFlags, &pbc);
    if ( v4 >= 0 )
    {
      v4 = SHParseDisplayName(pszName, pbc, a3, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
