/*
 * XREFs of ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180152E00
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x180040FE0 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x180152F6C (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x18018E4DC (-SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x18023448C (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1803EE410 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetDetailsOf(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  int Folder2; // ebx
  CMergedFolder *v9; // rcx
  unsigned int v10; // edi
  int v12; // r9d
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-258h] BYREF
  struct IShellFolder2 *v15; // [rsp+38h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  Folder2 = -2147467259;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, a3) )
  {
    v15 = 0LL;
    pidl = 0LL;
    Folder2 = CMergedFolder::_GetFolder2(v9, a2, (struct _ITEMID_CHILD **)&pidl, &v15);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPITEMIDLIST, _QWORD, struct _SHELLDETAILS *))v15->lpVtbl->GetDetailsOf)(
                  v15,
                  pidl,
                  a3,
                  a4);
      ((void (__fastcall *)(struct IShellFolder2 *))v15->lpVtbl->Release)(v15);
      ILFree(pidl);
      if ( Folder2 >= 0 )
        return (unsigned int)Folder2;
    }
    if ( *((_DWORD *)this + 26) == -1 )
      *((_DWORD *)this + 26) = a3;
  }
  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a3) )
  {
    v10 = a3 - *((_DWORD *)this + 26);
    a4->str.uType = 2;
    a4->str.cStr[0] = 0;
    if ( !a2 )
      return (unsigned int)SHGetDetailsOfInfo(g_hinst, (const struct COLUMN_INFO *)&off_18060E748, 1u, v10, a4);
    if ( (int)CMergedFolder::_IsWrap(a2) >= 0 && !v10 )
    {
      Folder2 = CMergedFolder::_GetWhichFolderColumn(this, a2, psz, v12);
      if ( Folder2 >= 0 )
      {
        a4->str.uType = 0;
        return (unsigned int)SHStrDupW(psz, &a4->str.pOleStr);
      }
    }
  }
  return (unsigned int)Folder2;
}
