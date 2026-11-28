/*
 * XREFs of ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C0AF4
 * Callers:
 *     ?BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804561E0 (-BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 *     ?OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804579B0 (-OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@A.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804596D0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18045A370 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18001E4FC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z @ 0x1804575E4 (-IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C0A28 (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805C15EC (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 *     BindCtx_GetMode @ 0x1805C1B30 (BindCtx_GetMode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnBindToObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct IBindCtx *a4,
        struct _GUID *a5,
        void **a6)
{
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  HRESULT v16; // ebx
  __int64 v17; // rax
  CLibrariesFolderBase *v18; // rcx
  HRESULT TransferMediumItem; // eax
  __int64 v20; // rax
  int v21; // eax
  int v22; // eax
  ITEMIDLIST *v23; // r8
  _QWORD *v24; // rdx
  struct IUnknown *v25; // rbx
  unsigned int Mode; // eax
  CLibrariesFolderBase *v27; // rcx
  LPITEMIDLIST v28; // rdi
  __int64 v29; // rax
  unsigned int v30; // eax
  CLibrariesFolderBase *v31; // rcx
  __int64 v32; // rax
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-39h] BYREF
  enum FOLDER_ENUM_MODE v36[2]; // [rsp+48h] [rbp-31h] BYREF
  LPITEMIDLIST v37[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v38; // [rsp+60h] [rbp-19h] BYREF

  *a6 = 0LL;
  if ( !(unsigned int)ILIsChild(a3)
    || !(*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *))(*(_QWORD *)this + 168LL))(
          this,
          a2) )
  {
    if ( a2 )
      return ((unsigned int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))a2->lpVtbl->BindToObject)(
               a2,
               a3,
               a4,
               a5,
               a6);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
                             this,
                             a3,
                             a4,
                             a5,
                             a6);
  }
  if ( _(a5, &IID_IStream) || _(v10, &IID_ILocationDescription) )
    return (unsigned int)-2147467259;
  if ( _(v11, &IID_IIdentityName) || _(v12, &IID_IDelegateItem) || _(v13, &IID_IInterruptItem) )
  {
    pidl = 0LL;
    if ( !a2 )
    {
      v32 = *(_QWORD *)this;
      v37[0] = 0LL;
      v16 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, LPITEMIDLIST *, LPITEMIDLIST *))(v32 + 96))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &pidl,
              v37);
      if ( v16 < 0 )
        return (unsigned int)v16;
      v16 = SHCreateRelatedItemWithParent(pidl, v37[0], a5, a6);
      ILFree(v37[0]);
      goto LABEL_41;
    }
    v16 = SHGetKnownFolderItem(
            &FOLDERID_Libraries,
            KF_FLAG_NO_ALIAS,
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&pidl);
    if ( v16 >= 0 )
    {
      v37[0] = 0LL;
      v16 = (*(__int64 (__fastcall **)(LPITEMIDLIST, _QWORD, const GUID *, GUID *, LPITEMIDLIST *))(*(_QWORD *)&pidl->mkid.cb
                                                                                                  + 24LL))(
              pidl,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              v37);
      if ( v16 >= 0 )
      {
        v16 = SHCreateRelatedItemWithParent(v37[0], a3, a5, a6);
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)v37[0] + 16LL))(v37[0]);
      }
      goto LABEL_41;
    }
    return (unsigned int)v16;
  }
  if ( _(v14, &IID_ITransferMediumItem) )
  {
    v36[0] = FEM_NAVIGATION;
    pidl = 0LL;
    v16 = -2147467263;
    if ( !a4 )
      goto LABEL_52;
    if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, LPITEMIDLIST *))a4->lpVtbl->GetObjectParam)(
           a4,
           L"File Operation",
           &pidl) >= 0 )
    {
      IUnknown_GetFolderEnumMode((struct IUnknown *)pidl, v36);
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
    if ( v36[0] != 3 )
    {
LABEL_52:
      v17 = *(_QWORD *)this;
      pidl = 0LL;
      v16 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, LPITEMIDLIST *))(v17 + 88))(
              this,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &pidl);
      if ( v16 >= 0 )
      {
        TransferMediumItem = CLibrariesFolderBase::_GetTransferMediumItem(
                               v18,
                               (struct IShellFolder *)pidl,
                               (const ITEMIDLIST *)a3,
                               a5,
                               a6);
LABEL_18:
        v16 = TransferMediumItem;
LABEL_41:
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        return (unsigned int)v16;
      }
    }
    return (unsigned int)v16;
  }
  if ( !_(v15, &IID_IDisplayItem) )
  {
    v38.m128i_i32[0] = 16;
    *(__int64 *)((char *)v38.m128i_i64 + 4) = 0LL;
    v38.m128i_i32[3] = 0;
    if ( a4 )
    {
      ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->GetBindOptions)(a4, &v38);
      *(__m128i *)v37 = v38;
      v21 = _mm_cvtsi128_si32(_mm_srli_si128(v38, 4));
      if ( v38.m128i_i32[1] == 2 )
        v21 = 0;
      HIDWORD(v37[0]) = v21;
      ((void (__fastcall *)(struct IBindCtx *, LPITEMIDLIST *))a4->lpVtbl->SetBindOptions)(a4, v37);
    }
    if ( a2 )
      v22 = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))a2->lpVtbl->BindToObject)(
              a2,
              a3,
              a4,
              a5,
              a6);
    else
      v22 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
              this,
              a3,
              a4,
              a5,
              a6);
    v23 = 0LL;
    v16 = v22;
    if ( v22 < 0 || !_(&IID_IPropertyStore, a5) && !_(&IID_IPropertyStoreFactory, v24) )
      goto LABEL_33;
    v25 = (struct IUnknown *)*a6;
    v37[0] = (LPITEMIDLIST)*a6;
    *a6 = v23;
    if ( a2 )
    {
      Mode = BindCtx_GetMode(a4);
      v16 = CLibrariesFolderBase::_WrapPropertyStore(v27, a2, a3, v25, Mode, a5, a6);
    }
    else
    {
      v29 = *(_QWORD *)this;
      *(_QWORD *)v36 = v23;
      pidl = v23;
      v16 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, enum FOLDER_ENUM_MODE *, LPITEMIDLIST *))(v29 + 96))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              v36,
              &pidl);
      if ( v16 >= 0 )
      {
        v30 = BindCtx_GetMode(a4);
        v28 = v37[0];
        v16 = CLibrariesFolderBase::_WrapPropertyStore(
                v31,
                *(struct IShellFolder **)v36,
                (const struct _ITEMID_CHILD *)pidl,
                (struct IUnknown *)v37[0],
                v30,
                a5,
                a6);
        ILFree(pidl);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v36 + 16LL))(*(_QWORD *)v36);
        goto LABEL_32;
      }
    }
    v28 = v37[0];
LABEL_32:
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v28->mkid.cb + 16LL))(v28);
LABEL_33:
    if ( a4 )
      ((void (__fastcall *)(struct IBindCtx *, __m128i *, ITEMIDLIST *))a4->lpVtbl->SetBindOptions)(a4, &v38, v23);
    return (unsigned int)v16;
  }
  v20 = *(_QWORD *)this;
  pidl = 0LL;
  v16 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, LPITEMIDLIST *))(v20 + 88))(
          this,
          &GUID_000214e6_0000_0000_c000_000000000046,
          &pidl);
  if ( v16 >= 0 )
  {
    TransferMediumItem = SHCreateRelatedItemWithParent(pidl, a3, a5, a6);
    goto LABEL_18;
  }
  return (unsigned int)v16;
}
