/*
 * XREFs of ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800BF9A0
 * Callers:
 *     ?GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803F3D60 (-GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18006F000 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1800BFC38 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z @ 0x1800BFD28 (-_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z.c)
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x1800BFDD8 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18014C34C (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetDisplayNameOf(
        struct _DPA **this,
        LPCITEMIDLIST pidl,
        unsigned int a3,
        struct _STRRET *a4)
{
  unsigned int i; // r12d
  struct WRAPPED_IDLIST *v7; // rdi
  __int16 v8; // r13
  int v9; // r8d
  struct CMergedFldrNamespace *Ptr; // rbx
  struct CMergedFldrNamespace *v11; // r9
  struct CMergedFldrNamespace *v12; // r14
  int v13; // eax
  int v14; // r8d
  struct _DPA *v15; // rcx
  int fixed; // ebx
  struct IShellFolder2 *v17; // rax
  struct IShellFolder2 *v18; // rdi
  __int64 v19; // rcx
  struct _STRRET *v20; // rsi
  CMergedFolder *v21; // rcx
  struct CMergedFldrNamespace *v24; // [rsp+48h] [rbp-30h] BYREF
  struct WRAPPED_IDLIST *v25; // [rsp+50h] [rbp-28h] BYREF
  struct _STRRET *v26; // [rsp+58h] [rbp-20h]
  struct IShellFolder2 *v27; // [rsp+60h] [rbp-18h] BYREF

  v26 = a4;
  for ( i = 0; ; ++i )
  {
    v27 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(pidl, i, &v25) < 0 )
      break;
    v7 = v25;
    if ( *(_DWORD *)pidl[2].mkid.abID < 4u )
    {
      v9 = *(_DWORD *)v25;
      LOBYTE(v8) = 0;
    }
    else
    {
      v8 = *(_WORD *)v25;
      v9 = *((unsigned __int16 *)v25 + 1);
    }
    Ptr = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v24 = 0LL;
    if ( v9 >= 0 )
    {
      v13 = CMergedFolder::_NamespaceCount((CMergedFolder *)this);
      if ( v14 < v13 )
      {
        v15 = this[12];
        if ( v15 )
          Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v15, v14);
        v11 = Ptr;
        v24 = Ptr;
        v12 = Ptr;
      }
    }
    if ( !v11 )
      break;
    v17 = (struct IShellFolder2 *)ILCloneFirst((LPCITEMIDLIST)((char *)v7 + 4));
    v27 = v17;
    v18 = v17;
    if ( !v17 )
      break;
    if ( (v8 & 1) == 0 && (*((_DWORD *)v12 + 8) & 0x1000) != 0 )
    {
      v19 = *(_QWORD *)Ptr;
LABEL_21:
      v20 = v26;
      fixed = (*(__int64 (__fastcall **)(__int64, struct IShellFolder2 *, _QWORD, struct _STRRET *))(*(_QWORD *)v19 + 88LL))(
                v19,
                v18,
                a3,
                v26);
      if ( fixed >= 0 )
        fixed = CMergedFolder::_FixStrRetOffset(v21, (const struct _ITEMID_CHILD *)v18, v20);
      ILFree((LPITEMIDLIST)v18);
      return (unsigned int)fixed;
    }
    ILFree((LPITEMIDLIST)v17);
  }
  if ( (int)CMergedFolder::_GetSubPidl(
              (CMergedFolder *)this,
              (const struct _ITEMID_CHILD *)pidl,
              0,
              0LL,
              0LL,
              (struct _ITEMID_CHILD **)&v27,
              &v24) >= 0 )
  {
    v18 = v27;
    v19 = *(_QWORD *)v24;
    goto LABEL_21;
  }
  if ( (!pidl || (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl)) && (a3 & 0xC001) == 0x8000 )
  {
    v27 = 0LL;
    fixed = CMergedFolder::_GetFolder2((CMergedFolder *)this, 0LL, 0LL, &v27);
    if ( fixed >= 0 )
    {
      fixed = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, _QWORD, struct _STRRET *))v27->lpVtbl->GetDisplayNameOf)(
                v27,
                0LL,
                a3,
                v26);
      ((void (__fastcall *)(struct IShellFolder2 *))v27->lpVtbl->Release)(v27);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)fixed;
}
