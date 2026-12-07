/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

__int64 __fastcall CMergedFolder::BindToObject(
        struct IShellFolder *this,
        LPCITEMIDLIST pidl,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct _ITEMID_CHILD *v5; // r12
  int v7; // r13d
  const struct _GUID *v8; // r15
  LPCITEMIDLIST v9; // rdi
  ITEMIDLIST *v11; // rax
  const struct _ITEMIDLIST_RELATIVE *v12; // r14
  __int64 v13; // rax
  int FolderTargetIDList; // ebx
  int v15; // eax
  ITEMIDLIST *v16; // rcx
  int v17; // edi
  LPITEMIDLIST v19; // rax
  ITEMIDLIST *v20; // rdi
  bool v21; // zf
  char *DropFolder; // rax
  struct _DPA *lpVtbl; // rcx
  CMergedFolder *v24; // rcx
  char *Ptr; // r12
  LPCITEMIDLIST v26; // rcx
  char *v27; // rax
  char *v28; // rdi
  LPCITEMIDLIST v29; // r15
  __int64 v30; // rax
  int v31; // [rsp+40h] [rbp-41h]
  struct _ITEMID_CHILD *v32; // [rsp+48h] [rbp-39h] BYREF
  LPITEMIDLIST v33; // [rsp+50h] [rbp-31h] BYREF
  const struct _GUID *v34; // [rsp+58h] [rbp-29h]
  char *v35; // [rsp+60h] [rbp-21h]
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp-19h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+70h] [rbp-11h] BYREF
  LPITEMIDLIST pidla; // [rsp+78h] [rbp-9h] BYREF
  struct IShellFolder *v39; // [rsp+80h] [rbp-1h] BYREF

  v5 = (struct _ITEMID_CHILD *)a5;
  v7 = 0;
  v34 = a4;
  pidl1 = a3;
  v8 = a4;
  v32 = (struct _ITEMID_CHILD *)a5;
  *a5 = 0LL;
  v9 = a3;
  v11 = ILCloneFirst(pidl);
  pidla = v11;
  if ( v11 )
  {
    if ( (unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, (const struct _ITEMID_CHILD *)v11) )
    {
      CMergedFolder::_AddAllOtherNamespaces(this, (struct _ITEMID_CHILD **)&pidla);
    }
    v12 = (const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb);
    v13 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
    if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
    {
      v13 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
    }
    if ( !v13 && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb)) )
    {
      pidl2 = 0LL;
      v32 = 0LL;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             (CMergedFolder *)this,
                             (const struct _ITEMID_CHILD *)pidla,
                             256,
                             256,
                             0LL,
                             (struct _ITEMID_CHILD **)&pidl2,
                             &v32,
                             0);
      if ( FolderTargetIDList < 0 )
      {
        goto LABEL_17;
      }
      pidl1 = 0LL;
      FolderTargetIDList = IUnknown_GetFolderTargetIDList(*(_QWORD *)v32, (__int64)&pidl1);
      if ( FolderTargetIDList >= 0 )
      {
        v19 = ILCombine(pidl1, pidl2);
        v20 = v19;
        if ( v19 )
        {
          FolderTargetIDList = SHCreateRelatedItemFromIDList((__int64)v19, (__int64)v8, (__int64)a5);
          ILFree(v20);
        }
        else
        {
          FolderTargetIDList = -2147024882;
        }
        ILFree((LPITEMIDLIST)pidl1);
      }
      v16 = (ITEMIDLIST *)pidl2;
      goto LABEL_26;
    }
    pidl2 = 0LL;
    FolderTargetIDList = CMergedFolder::_New((const ITEMIDLIST **)this, pidla, (struct CMergedFolder **)&pidl2);
    if ( FolderTargetIDList < 0 )
    {
      goto LABEL_8;
    }
    v31 = 0;
    v29 = v9;
    while ( 1 )
    {
      lpVtbl = (struct _DPA *)this[12].lpVtbl;
      if ( !lpVtbl || (Ptr = (char *)DPA_GetPtr(lpVtbl, v7)) == 0LL )
      {
        v17 = v31;
LABEL_13:
        v8 = v34;
        if ( !v17 )
        {
          v5 = v32;
          FolderTargetIDList = -2147467259;
          goto LABEL_15;
        }
        v21 = (unsigned int)ILIsEmpty(v12) == 0;
        v5 = v32;
        v30 = *(_QWORD *)&pidl2->mkid.cb;
        if ( v21 )
        {
          v9 = pidl1;
          FolderTargetIDList = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _ITEMIDLIST_RELATIVE *, LPCITEMIDLIST, const struct _GUID *, struct _ITEMID_CHILD *))(v30 + 40))(
                                 pidl2,
                                 v12,
                                 pidl1,
                                 v8,
                                 v32);
        }
        else
        {
          FolderTargetIDList = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _GUID *, struct _ITEMID_CHILD *))v30)(
                                 pidl2,
                                 v8,
                                 v32);
LABEL_15:
          v9 = pidl1;
        }
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl2->mkid.cb + 16LL))(pidl2);
        if ( FolderTargetIDList >= 0 )
        {
LABEL_17:
          ILFree(pidla);
          return (unsigned int)FolderTargetIDList;
        }
LABEL_8:
        if ( !(unsigned int)ILIsEmpty(v12) )
        {
          goto LABEL_17;
        }
        v32 = 0LL;
        v33 = 0LL;
        FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                               (CMergedFolder *)this,
                               (const struct _ITEMID_CHILD *)pidla,
                               256,
                               256,
                               0LL,
                               &v32,
                               (struct CMergedFldrNamespace **)&v33,
                               0);
        if ( FolderTargetIDList < 0 )
        {
          goto LABEL_17;
        }
        v15 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPCITEMIDLIST, const struct _GUID *, struct _ITEMID_CHILD *))(**(_QWORD **)&v33->mkid.cb + 40LL))(
                *(_QWORD *)&v33->mkid.cb,
                v32,
                v9,
                v8,
                v5);
        v16 = (ITEMIDLIST *)v32;
        FolderTargetIDList = v15;
LABEL_26:
        ILFree(v16);
        goto LABEL_17;
      }
      v33 = 0LL;
      if ( (int)CMergedFolder::_GetSubPidlForNamespace(v24, (const struct _ITEMID_CHILD *)pidla, v7, &v33) < 0 )
      {
        v17 = v31;
        goto LABEL_34;
      }
      v26 = *(LPCITEMIDLIST *)Ptr;
      v39 = 0LL;
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, LPITEMIDLIST, LPCITEMIDLIST, GUID *, struct IShellFolder **))(*(_QWORD *)&v26->mkid.cb + 40LL))(
             v26,
             v33,
             v29,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v39) < 0 )
      {
        v17 = v31;
        goto LABEL_33;
      }
      v27 = (char *)operator new(0x450uLL);
      v35 = v27;
      v28 = v27;
      if ( !v27 )
      {
        break;
      }
      v21 = LODWORD(this[20].lpVtbl) == 0;
      *(_QWORD *)v27 = 0LL;
      *((_QWORD *)v27 + 3) = 0LL;
      *((_DWORD *)v27 + 272) = -1;
      *((_DWORD *)v27 + 10) = v21;
      FolderTargetIDList = CMergedFldrNamespace::SetNamespace(
                             (IUnknown **)v27,
                             (struct IShellFolder2 *)pidl2,
                             (const struct _GUID *)(Ptr + 8),
                             (IUnknown *)v39,
                             0LL,
                             *((_DWORD *)Ptr + 8),
                             *((_DWORD *)Ptr + 9));
      if ( FolderTargetIDList < 0
        || (DropFolder = (char *)CMergedFldrNamespace::GetDropFolder((LPCITEMIDLIST *)Ptr),
            FolderTargetIDList = StringCchCopyW(v28 + 564, 260LL, DropFolder),
            FolderTargetIDList < 0)
        || (FolderTargetIDList = CMergedFolder::_SimpleAddNamespace(
                                   (CMergedFolder *)pidl2,
                                   (struct CMergedFldrNamespace *)v28),
            FolderTargetIDList < 0) )
      {
        CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v28);
        goto LABEL_41;
      }
      v17 = 1;
      v31 = 1;
LABEL_32:
      ((void (__fastcall *)(struct IShellFolder *))v39->lpVtbl->Release)(v39);
LABEL_33:
      ILFree(v33);
LABEL_34:
      ++v7;
      if ( FolderTargetIDList < 0 )
      {
        goto LABEL_13;
      }
    }
    FolderTargetIDList = -2147024882;
LABEL_41:
    v17 = v31;
    goto LABEL_32;
  }
  return (unsigned int)-2147024882;
}
