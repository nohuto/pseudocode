/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800718B0
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18001E190 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3480 (-BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FBE9C (-Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x18004DCA0 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18004E004 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F2AC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800716E0 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x180071D10 (-_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1800BF254 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1801589B0 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1801DAED4 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const struct _ITEMIDLIST_RELATIVE *v11; // rsi
  __int64 v12; // rax
  int FolderTargetIDList; // ebx
  int v14; // eax
  ITEMIDLIST *v15; // rcx
  int v16; // edi
  LPITEMIDLIST v18; // rax
  ITEMIDLIST *v19; // rdi
  bool v20; // zf
  char *DropFolder; // rax
  struct _DPA *v22; // rcx
  CMergedFolder *v23; // rcx
  char *Ptr; // r12
  __int64 v25; // rcx
  char *v26; // rax
  char *v27; // rdi
  LPCITEMIDLIST v28; // r15
  __int64 v29; // rax
  int v30; // [rsp+40h] [rbp-41h]
  struct _ITEMID_CHILD *v31; // [rsp+48h] [rbp-39h] BYREF
  LPITEMIDLIST v32; // [rsp+50h] [rbp-31h] BYREF
  const struct _GUID *v33; // [rsp+58h] [rbp-29h]
  char *v34; // [rsp+60h] [rbp-21h]
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp-19h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+70h] [rbp-11h] BYREF
  LPITEMIDLIST pidla; // [rsp+78h] [rbp-9h] BYREF
  struct IShellFolder *v38; // [rsp+80h] [rbp-1h] BYREF

  v5 = (struct _ITEMID_CHILD *)a5;
  v7 = 0;
  v33 = a4;
  pidl1 = a3;
  v8 = a4;
  v31 = (struct _ITEMID_CHILD *)a5;
  *a5 = 0LL;
  v9 = a3;
  pidla = ILCloneFirst(pidl);
  if ( pidla )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, (struct _ITEMID_CHILD **)&pidla);
    v11 = (const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb);
    v12 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
    if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
      v12 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
    if ( !v12 && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb)) )
    {
      pidl2 = 0LL;
      v31 = 0LL;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             (CMergedFolder *)this,
                             (const struct _ITEMID_CHILD *)pidla,
                             256,
                             256,
                             0LL,
                             (struct _ITEMID_CHILD **)&pidl2,
                             &v31,
                             0);
      if ( FolderTargetIDList < 0 )
        goto LABEL_15;
      pidl1 = 0LL;
      FolderTargetIDList = IUnknown_GetFolderTargetIDList(*(_QWORD *)v31, &pidl1);
      if ( FolderTargetIDList >= 0 )
      {
        v18 = ILCombine(pidl1, pidl2);
        v19 = v18;
        if ( v18 )
        {
          FolderTargetIDList = SHCreateRelatedItemFromIDList(v18, v8, a5);
          ILFree(v19);
        }
        else
        {
          FolderTargetIDList = -2147024882;
        }
        ILFree((LPITEMIDLIST)pidl1);
      }
      v15 = (ITEMIDLIST *)pidl2;
      goto LABEL_24;
    }
    pidl2 = 0LL;
    FolderTargetIDList = CMergedFolder::_New(
                           (CMergedFolder *)this,
                           (const struct _ITEMID_CHILD *)pidla,
                           (struct CMergedFolder **)&pidl2);
    if ( FolderTargetIDList < 0 )
      goto LABEL_6;
    v30 = 0;
    v28 = v9;
    while ( 1 )
    {
      v22 = this[12];
      if ( !v22 || (Ptr = (char *)DPA_GetPtr(v22, v7)) == 0LL )
      {
        v16 = v30;
LABEL_11:
        v8 = v33;
        if ( !v16 )
        {
          v5 = v31;
          FolderTargetIDList = -2147467259;
          goto LABEL_13;
        }
        v20 = (unsigned int)ILIsEmpty(v11) == 0;
        v5 = v31;
        v29 = *(_QWORD *)&pidl2->mkid.cb;
        if ( v20 )
        {
          v9 = pidl1;
          FolderTargetIDList = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _ITEMIDLIST_RELATIVE *, LPCITEMIDLIST, const struct _GUID *, struct _ITEMID_CHILD *))(v29 + 40))(
                                 pidl2,
                                 v11,
                                 pidl1,
                                 v8,
                                 v31);
        }
        else
        {
          FolderTargetIDList = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _GUID *, struct _ITEMID_CHILD *))v29)(
                                 pidl2,
                                 v8,
                                 v31);
LABEL_13:
          v9 = pidl1;
        }
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl2->mkid.cb + 16LL))(pidl2);
        if ( FolderTargetIDList >= 0 )
        {
LABEL_15:
          ILFree(pidla);
          return (unsigned int)FolderTargetIDList;
        }
LABEL_6:
        if ( !(unsigned int)ILIsEmpty(v11) )
          goto LABEL_15;
        v31 = 0LL;
        v32 = 0LL;
        FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                               (CMergedFolder *)this,
                               (const struct _ITEMID_CHILD *)pidla,
                               256,
                               256,
                               0LL,
                               &v31,
                               (struct CMergedFldrNamespace **)&v32,
                               0);
        if ( FolderTargetIDList < 0 )
          goto LABEL_15;
        v14 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPCITEMIDLIST, const struct _GUID *, struct _ITEMID_CHILD *))(**(_QWORD **)&v32->mkid.cb + 40LL))(
                *(_QWORD *)&v32->mkid.cb,
                v31,
                v9,
                v8,
                v5);
        v15 = (ITEMIDLIST *)v31;
        FolderTargetIDList = v14;
LABEL_24:
        ILFree(v15);
        goto LABEL_15;
      }
      v32 = 0LL;
      if ( CMergedFolder::_GetSubPidlForNamespace(
             v23,
             (const struct _ITEMID_CHILD *)pidla,
             v7,
             (struct _ITEMID_CHILD **)&v32) < 0 )
      {
        v16 = v30;
        goto LABEL_32;
      }
      v25 = *(_QWORD *)Ptr;
      v38 = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, LPCITEMIDLIST, GUID *, struct IShellFolder **))(*(_QWORD *)v25 + 40LL))(
             v25,
             v32,
             v28,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v38) < 0 )
      {
        v16 = v30;
        goto LABEL_31;
      }
      v26 = (char *)operator new(0x450uLL);
      v34 = v26;
      v27 = v26;
      if ( !v26 )
        break;
      v20 = *((_DWORD *)this + 40) == 0;
      *(_QWORD *)v26 = 0LL;
      *((_QWORD *)v26 + 3) = 0LL;
      *((_DWORD *)v26 + 272) = -1;
      *((_DWORD *)v26 + 10) = v20;
      FolderTargetIDList = CMergedFldrNamespace::SetNamespace(
                             (IUnknown **)v26,
                             (struct IShellFolder2 *)pidl2,
                             (const struct _GUID *)(Ptr + 8),
                             (IUnknown *)v38,
                             0LL,
                             *((_DWORD *)Ptr + 8),
                             *((_DWORD *)Ptr + 9));
      if ( FolderTargetIDList < 0
        || (DropFolder = (char *)CMergedFldrNamespace::GetDropFolder((CMergedFldrNamespace *)Ptr),
            FolderTargetIDList = StringCchCopyW(v27 + 564, 260LL, DropFolder),
            FolderTargetIDList < 0)
        || (FolderTargetIDList = CMergedFolder::_SimpleAddNamespace(
                                   (CMergedFolder *)pidl2,
                                   (struct CMergedFldrNamespace *)v27),
            FolderTargetIDList < 0) )
      {
        CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v27);
        goto LABEL_39;
      }
      v16 = 1;
      v30 = 1;
LABEL_30:
      ((void (__fastcall *)(struct IShellFolder *))v38->lpVtbl->Release)(v38);
LABEL_31:
      ILFree(v32);
LABEL_32:
      ++v7;
      if ( FolderTargetIDList < 0 )
        goto LABEL_11;
    }
    FolderTargetIDList = -2147024882;
LABEL_39:
    v16 = v30;
    goto LABEL_30;
  }
  return (unsigned int)-2147024882;
}
