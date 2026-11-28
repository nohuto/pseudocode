/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180042D50
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180021420 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EB060 (-BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803F3A7C (-Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18004074C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18004217C (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x1800431BC (-_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18004325C (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x18008FFB0 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x180090314 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1800E6FF4 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x18015F220 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1801DFEC4 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::BindToObject(
        struct _DPA **this,
        LPCITEMIDLIST pidl,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct _ITEMID_CHILD *v5; // r12
  signed int v7; // r13d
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
  unsigned int v22; // edx
  char *DropFolder; // rax
  struct _DPA *v24; // rcx
  CMergedFolder *v25; // rcx
  char *Ptr; // r12
  __int64 v27; // rcx
  char *v28; // rax
  char *v29; // rdi
  LPCITEMIDLIST v30; // r15
  __int64 v31; // rax
  int v32; // [rsp+40h] [rbp-41h]
  struct _ITEMID_CHILD *v33; // [rsp+48h] [rbp-39h] BYREF
  LPITEMIDLIST v34; // [rsp+50h] [rbp-31h] BYREF
  const struct _GUID *v35; // [rsp+58h] [rbp-29h]
  char *v36; // [rsp+60h] [rbp-21h]
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp-19h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+70h] [rbp-11h] BYREF
  LPITEMIDLIST pidla; // [rsp+78h] [rbp-9h] BYREF
  struct IShellFolder *v40; // [rsp+80h] [rbp-1h] BYREF

  v5 = (struct _ITEMID_CHILD *)a5;
  v7 = 0;
  v35 = a4;
  pidl1 = a3;
  v8 = a4;
  v33 = (struct _ITEMID_CHILD *)a5;
  *a5 = 0LL;
  v9 = a3;
  v11 = ILCloneFirst(pidl);
  pidla = v11;
  if ( v11 )
  {
    if ( (unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, (const struct _ITEMID_CHILD *)v11) )
      CMergedFolder::_AddAllOtherNamespaces((CMergedFolder *)this, (struct _ITEMID_CHILD **)&pidla);
    v12 = (const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb);
    v13 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
    if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
      v13 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
    if ( !v13 && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb)) )
    {
      pidl2 = 0LL;
      v33 = 0LL;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             (CMergedFolder *)this,
                             (const struct _ITEMID_CHILD *)pidla,
                             256,
                             256,
                             0LL,
                             (struct _ITEMID_CHILD **)&pidl2,
                             &v33,
                             0);
      if ( FolderTargetIDList < 0 )
        goto LABEL_17;
      pidl1 = 0LL;
      FolderTargetIDList = IUnknown_GetFolderTargetIDList(*(_QWORD *)v33, &pidl1);
      if ( FolderTargetIDList >= 0 )
      {
        v19 = ILCombine(pidl1, pidl2);
        v20 = v19;
        if ( v19 )
        {
          FolderTargetIDList = SHCreateRelatedItemFromIDList(v19, v8, a5);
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
    FolderTargetIDList = CMergedFolder::_New(
                           (CMergedFolder *)this,
                           (const struct _ITEMID_CHILD *)pidla,
                           (struct CMergedFolder **)&pidl2);
    if ( FolderTargetIDList < 0 )
      goto LABEL_8;
    v32 = 0;
    v30 = v9;
    while ( 1 )
    {
      v24 = this[12];
      if ( !v24 || (Ptr = (char *)DPA_GetPtr(v24, v7)) == 0LL )
      {
        v17 = v32;
LABEL_13:
        v8 = v35;
        if ( !v17 )
        {
          v5 = v33;
          FolderTargetIDList = -2147467259;
          goto LABEL_15;
        }
        v21 = (unsigned int)ILIsEmpty(v12) == 0;
        v5 = v33;
        v31 = *(_QWORD *)&pidl2->mkid.cb;
        if ( v21 )
        {
          v9 = pidl1;
          FolderTargetIDList = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _ITEMIDLIST_RELATIVE *, LPCITEMIDLIST, const struct _GUID *, struct _ITEMID_CHILD *))(v31 + 40))(
                                 pidl2,
                                 v12,
                                 pidl1,
                                 v8,
                                 v33);
        }
        else
        {
          FolderTargetIDList = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _GUID *, struct _ITEMID_CHILD *))v31)(
                                 pidl2,
                                 v8,
                                 v33);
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
          goto LABEL_17;
        v33 = 0LL;
        v34 = 0LL;
        FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                               (CMergedFolder *)this,
                               (const struct _ITEMID_CHILD *)pidla,
                               256,
                               256,
                               0LL,
                               &v33,
                               (struct CMergedFldrNamespace **)&v34,
                               0);
        if ( FolderTargetIDList < 0 )
          goto LABEL_17;
        v15 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPCITEMIDLIST, const struct _GUID *, struct _ITEMID_CHILD *))(**(_QWORD **)&v34->mkid.cb + 40LL))(
                *(_QWORD *)&v34->mkid.cb,
                v33,
                v9,
                v8,
                v5);
        v16 = (ITEMIDLIST *)v33;
        FolderTargetIDList = v15;
LABEL_26:
        ILFree(v16);
        goto LABEL_17;
      }
      v34 = 0LL;
      if ( CMergedFolder::_GetSubPidlForNamespace(
             v25,
             (const struct _ITEMID_CHILD *)pidla,
             v7,
             (struct _ITEMID_CHILD **)&v34) < 0 )
      {
        v17 = v32;
        goto LABEL_34;
      }
      v27 = *(_QWORD *)Ptr;
      v40 = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, LPCITEMIDLIST, GUID *, struct IShellFolder **))(*(_QWORD *)v27 + 40LL))(
             v27,
             v34,
             v30,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v40) < 0 )
      {
        v17 = v32;
        goto LABEL_33;
      }
      v28 = (char *)operator new(0x450uLL);
      v36 = v28;
      v29 = v28;
      if ( !v28 )
        break;
      v21 = *((_DWORD *)this + 40) == 0;
      *(_QWORD *)v28 = 0LL;
      *((_QWORD *)v28 + 3) = 0LL;
      *((_DWORD *)v28 + 272) = -1;
      *((_DWORD *)v28 + 10) = v21;
      FolderTargetIDList = CMergedFldrNamespace::SetNamespace(
                             (void **)v28,
                             (struct IShellFolder2 *)pidl2,
                             (const struct _GUID *)(Ptr + 8),
                             v40,
                             0LL,
                             *((_DWORD *)Ptr + 8),
                             *((_DWORD *)Ptr + 9));
      if ( FolderTargetIDList < 0
        || (DropFolder = (char *)CMergedFldrNamespace::GetDropFolder((CMergedFldrNamespace *)Ptr),
            FolderTargetIDList = StringCchCopyW(v29 + 564, 260LL, DropFolder),
            FolderTargetIDList < 0)
        || (FolderTargetIDList = CMergedFolder::_SimpleAddNamespace(
                                   (CMergedFolder *)pidl2,
                                   (struct CMergedFldrNamespace *)v29),
            FolderTargetIDList < 0) )
      {
        CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v29, v22);
        goto LABEL_41;
      }
      v17 = 1;
      v32 = 1;
LABEL_32:
      ((void (__fastcall *)(struct IShellFolder *))v40->lpVtbl->Release)(v40);
LABEL_33:
      ILFree(v34);
LABEL_34:
      ++v7;
      if ( FolderTargetIDList < 0 )
        goto LABEL_13;
    }
    FolderTargetIDList = -2147024882;
LABEL_41:
    v17 = v32;
    goto LABEL_32;
  }
  return (unsigned int)-2147024882;
}
