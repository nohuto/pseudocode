/*
 * XREFs of ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-258h] BYREF
  struct IShellFolder2 *v14; // [rsp+38h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  Folder2 = -2147467259;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, a3) )
  {
    v14 = 0LL;
    pidl = 0LL;
    Folder2 = CMergedFolder::_GetFolder2(v9, a2, (struct _ITEMID_CHILD **)&pidl, &v14);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPITEMIDLIST, _QWORD, struct _SHELLDETAILS *))v14->lpVtbl->GetDetailsOf)(
                  v14,
                  pidl,
                  a3,
                  a4);
      ((void (__fastcall *)(struct IShellFolder2 *))v14->lpVtbl->Release)(v14);
      ILFree(pidl);
      if ( Folder2 >= 0 )
      {
        return (unsigned int)Folder2;
      }
    }
    if ( *((_DWORD *)this + 26) == -1 )
    {
      *((_DWORD *)this + 26) = a3;
    }
  }
  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a3) )
  {
    v10 = a3 - *((_DWORD *)this + 26);
    a4->str.uType = 2;
    a4->str.cStr[0] = 0;
    if ( !a2 )
    {
      return (unsigned int)SHGetDetailsOfInfo(g_hinst, (const struct COLUMN_INFO *)&off_18060E748, 1u, v10, a4);
    }
    if ( (int)CMergedFolder::_IsWrap(a2) >= 0 && !v10 )
    {
      Folder2 = CMergedFolder::_GetWhichFolderColumn(this, a2, (char *)psz);
      if ( Folder2 >= 0 )
      {
        a4->str.uType = 0;
        return (unsigned int)SHStrDupW(psz, &a4->str.pOleStr);
      }
    }
  }
  return (unsigned int)Folder2;
}
