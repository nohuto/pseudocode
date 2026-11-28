/*
 * XREFs of ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180284354
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18028D280 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18052F694 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x180067BA4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073370 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012D2B4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z @ 0x18028465C (-DestroyCallback@-$CDPA@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUT.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x180285114 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloneChildFilters(const ITEMIDLIST *a1, const ITEMIDLIST *a2, ITEMIDLIST **a3)
{
  int inserted; // edi
  const ITEMIDLIST *v7; // rcx
  const ITEMIDLIST *ID; // rax
  HRESULT v9; // eax
  ITEMIDLIST *v10; // rbx
  __int64 v11; // rdx
  ITEMIDLIST *v12; // rsi
  int v13; // r15d
  HDPA v14; // rbx
  int v15; // eax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rdi
  PVOID Ptr; // rax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  HDPA hdpa; // [rsp+38h] [rbp-38h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v21; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST ppv; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST v23; // [rsp+50h] [rbp-20h] BYREF
  IShellFolder *psf; // [rsp+58h] [rbp-18h] BYREF

  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    pidl = 0LL;
    inserted = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( inserted >= 0 )
    {
      while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl) )
      {
        v23 = 0LL;
        ID = ILFindLastID(v7);
        inserted = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&v23);
        if ( inserted >= 0 )
        {
          if ( ILRemoveLastID(pidl) )
          {
            inserted = 0;
            ppv = 0LL;
            v9 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&ppv);
            v10 = v23;
            if ( v9 >= 0 )
            {
              LODWORD(psf) = 0;
              if ( (*(int (__fastcall **)(LPCITEMIDLIST, LPITEMIDLIST, IShellFolder **))(*(_QWORD *)&ppv->mkid.cb + 168LL))(
                     ppv,
                     v23,
                     &psf) >= 0 )
              {
                inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(&hdpa, v11, v10);
                if ( inserted >= 0 )
                  v10 = 0LL;
              }
              (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppv->mkid.cb + 16LL))(ppv);
            }
          }
          else
          {
            inserted = -2147467259;
            v10 = v23;
          }
          ILFree(v10);
          if ( inserted >= 0 )
            continue;
        }
        goto LABEL_30;
      }
      ppv = 0LL;
      inserted = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&ppv);
      if ( inserted >= 0 )
      {
        psf = 0LL;
        v12 = (ITEMIDLIST *)ppv;
        inserted = SHBindToObject(0LL, ppv, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
        if ( inserted >= 0 )
        {
          v13 = 0;
          v14 = hdpa;
          do
          {
            if ( v14 )
              v15 = *(_DWORD *)v14;
            else
              v15 = 0;
            if ( v13 >= v15 )
              break;
            v23 = 0LL;
            GetUIObjectOf = psf->lpVtbl[1].GetUIObjectOf;
            Ptr = DPA_GetPtr(v14, v13);
            inserted = ((__int64 (__fastcall *)(IShellFolder *, PVOID, LPITEMIDLIST *))GetUIObjectOf)(psf, Ptr, &v23);
            if ( inserted >= 0 )
            {
              v21 = 0LL;
              inserted = SHILCombine(v12, v23, &v21);
              if ( inserted >= 0 )
              {
                ILFree(v12);
                v12 = (ITEMIDLIST *)v21;
                ppv = 0LL;
                inserted = SHBindToObject(psf, v23, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&ppv);
                if ( inserted >= 0 )
                {
                  IUnknown_Set((IUnknown **)&psf, (IUnknown *)ppv);
                  (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppv->mkid.cb + 16LL))(ppv);
                }
              }
              ILFree(v23);
            }
            ++v13;
          }
          while ( inserted >= 0 );
          ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
          if ( inserted >= 0 )
          {
            *a3 = v12;
            v12 = 0LL;
          }
        }
        ILFree(v12);
      }
LABEL_30:
      ILFree(pidl);
    }
    CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(&hdpa);
  }
  else
  {
    inserted = -2147024882;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&hdpa);
  return (unsigned int)inserted;
}
