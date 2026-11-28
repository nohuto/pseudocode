/*
 * XREFs of ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013F26C
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18013EFF0 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     Pidl_Set @ 0x18004DC40 (Pidl_Set.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF220 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054BD80 (-IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::_GetIDList(
        LPCITEMIDLIST *this,
        struct IUnknown *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  LPCITEMIDLIST *v3; // r15
  BOOL v7; // eax
  const ITEMIDLIST *v8; // rcx
  signed int v9; // edi
  LPITEMIDLIST v10; // rbx
  const struct _ITEMIDLIST_RELATIVE *v11; // rax
  ITEMIDLIST *v12; // rcx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  PWSTR ppszName; // [rsp+70h] [rbp+40h] BYREF
  LPITEMIDLIST pidl; // [rsp+80h] [rbp+50h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  v3 = this + 1;
  pidl = 0LL;
  v7 = ILIsEqual(this[1], this[2]);
  v8 = this[2];
  if ( !v7 )
  {
    if ( v8 )
    {
      v10 = ILClone(v8);
      v9 = v10 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v9 = -2147024809;
      v10 = 0LL;
    }
    pidl = v10;
    if ( v9 < 0 )
      return (unsigned int)v9;
    v11 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild((LPITEMIDLIST)this[2], *v3);
    if ( !(unsigned int)ILIsEmpty(v11) )
    {
      ILFree(v10);
      v9 = SHILClone(*v3, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v10 = pidl;
    }
    if ( !IsNotifiedItemValid(v10) )
    {
      while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v10) )
      {
        ILRemoveLastID(v12);
        if ( IsNotifiedItemValid(v10) )
          goto LABEL_17;
      }
    }
    goto LABEL_18;
  }
  v9 = SHILClone(v8, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( (*(_DWORD *)this == 16 || *(_DWORD *)this == 4) && !IsNotifiedItemValid(this[2]) )
  {
    v10 = pidl;
    ILRemoveLastID(pidl);
  }
  else
  {
    v10 = pidl;
  }
LABEL_17:
  if ( v9 >= 0 )
  {
LABEL_18:
    ppszName = 0LL;
    v9 = SHGetNameFromIDList(v10, SIGDN_DESKTOPABSOLUTEPARSING, &ppszName);
    if ( v9 >= 0 )
    {
      if ( !PathIsUNCW(ppszName) || SHValidateUNC(0LL, ppszName, 2u) )
      {
        *a3 = (struct _ITEMIDLIST_ABSOLUTE *)v10;
        v10 = 0LL;
      }
      else
      {
        v9 = SHILCloneFirst(v10, a3);
        if ( v9 >= 0 )
        {
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 a2,
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                 &ppvOut) >= 0 )
          {
            punk = 0LL;
            if ( (*(int (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
                   ppvOut,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &punk) >= 0 )
            {
              pidl = 0LL;
              if ( SHGetIDListFromObject(punk, &pidl) >= 0 )
              {
                Pidl_Set((volatile __int64 *)v3, pidl);
                ILFree(pidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
      }
      CoTaskMemFree(ppszName);
    }
    ILFree(v10);
  }
  return (unsigned int)v9;
}
