/*
 * XREFs of ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C79D0
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800732FC (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1802CA1FC (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802CAD14 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::FoundItem(CExplorerBrowser *this, IUnknown *a2, const struct _ITEMID_CHILD *a3)
{
  IUnknown *v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r14d
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_DWORD *)this + 104) || *((_DWORD *)this + 66) || *((_DWORD *)this + 67) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = (IUnknown *)*((_QWORD *)this - 13);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v6, &CLSID_FolderViewHost, &GUID_d92995f8_cf5e_4a76_bf59_ead39ea2b97e, &ppvOut) < 0
      || (v7 = (*(__int64 (__fastcall **)(void *, IUnknown *, const struct _ITEMID_CHILD *))(*(_QWORD *)ppvOut + 24LL))(
                 ppvOut,
                 a2,
                 a3),
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
          v7 != 1) )
    {
      pidl = 0LL;
      v7 = SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( v7 >= 0 )
      {
        v9 = *((_QWORD *)this + 50);
        v10 = 1;
        v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
        if ( v9 )
        {
          v17 = 0LL;
          if ( (int)CIDLTree::MatchOne(v9, v8, pidl, &v17) < 0 )
            v10 = 0;
          else
            CIDLTree::RemoveData(*((CIDLTree **)this + 50), v11, v12);
        }
        v13 = *((_QWORD *)this + 49);
        pidl = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, LPITEMIDLIST *))(*(_QWORD *)v13 + 32LL))(
               v13,
               v11,
               &pidl);
        if ( v7 >= 0 && v10 )
        {
          v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 9);
          v17 = 0LL;
          v7 = (**v14)(v14, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v17);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *))(*(_QWORD *)v17 + 128LL))(v17, 1LL, &pidl);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          ILFree(pidl);
        }
        ILFree((LPITEMIDLIST)v11);
      }
    }
  }
  return (unsigned int)v7;
}
