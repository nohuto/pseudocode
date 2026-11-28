/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FB760
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FBA20 (-CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D400 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801613A0 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x18018B000 (Create_ContextMenuOnContextMenuArray.c)
 *     CheckStagingArea @ 0x1801C8E80 (CheckStagingArea.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x18024C90C (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803FB6B0 (-CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z @ 0x1803FC724 (-_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803FC7B4 (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61231461@@@details@wil@@QEAA_NXZ @ 0x1803FCAEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61231461@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::CreateViewObject(CCDBurnFolder *this, HWND a2, struct _GUID *a3, IShellView **a4)
{
  int TargetItemFromMergedFolderIDList; // edi
  struct IShellFolderViewCB *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int *v12; // r9
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rdx
  void *v16; // rcx
  __int64 v17; // rdx
  const struct _GUID *v18; // r8
  struct IDropTarget **v19; // r9
  IShellView *v20; // rcx
  struct IShellFolderViewCB *v22; // [rsp+30h] [rbp-40h] BYREF
  void *v23; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    TargetItemFromMergedFolderIDList = CCDBurnFolder::_CheckDriveRestriction(this, a2);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      v22 = 0LL;
      TargetItemFromMergedFolderIDList = CCDBurnFolder_CreateSFVCB(this, &v22);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        memset(&pcsfv, 0, sizeof(pcsfv));
        pcsfv.cbSize = 32;
        CCDBurnFolder::QueryInterface(this, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
        v9 = v22;
        pcsfv.psfvcb = v22;
        TargetItemFromMergedFolderIDList = SHCreateShellFolderView(&pcsfv, a4);
        ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
        ((void (__fastcall *)(struct IShellFolderViewCB *))v9->lpVtbl[2].MessageSFVCB)(v9);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61231461>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61231461>::GetImpl'::`2'::impl) )
        {
          if ( TargetItemFromMergedFolderIDList >= 0 )
            CheckStagingArea();
        }
      }
    }
    return (unsigned int)TargetItemFromMergedFolderIDList;
  }
  if ( IsEqualGUID(a3, &IID_IContextMenu) )
  {
    v13 = *((_DWORD *)this + 52);
    v23 = 0LL;
    if ( (unsigned int)CDBurn_ShouldBindToStagingFolder(v13, v10, v11, v12) )
    {
      v14 = *((_QWORD *)this + 11);
      v22 = 0LL;
      TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                           v14,
                                           &CLSID_StagingFolder,
                                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           &v22);
      if ( TargetItemFromMergedFolderIDList < 0 )
        return (unsigned int)TargetItemFromMergedFolderIDList;
      TargetItemFromMergedFolderIDList = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, _QWORD, const GUID *, GUID *, void **))v22->lpVtbl[3].MessageSFVCB)(
                                           v22,
                                           0LL,
                                           &BHID_SFViewObject,
                                           &GUID_000214e4_0000_0000_c000_000000000046,
                                           &v23);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v22->lpVtbl[2].MessageSFVCB)(v22);
    }
    else
    {
      TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject(
                                           (struct _DPA **)this,
                                           a2,
                                           &GUID_000214e4_0000_0000_c000_000000000046,
                                           (struct IDropTarget **)&v23);
    }
    if ( TargetItemFromMergedFolderIDList < 0 )
      return (unsigned int)TargetItemFromMergedFolderIDList;
    v22 = 0LL;
    TargetItemFromMergedFolderIDList = CCDBurnFolder::_CreateCDBurnBackgroundMenu(this, (struct IContextMenu **)&v22);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      *(_QWORD *)&pcsfv.cbSize = v22;
      pcsfv.pshf = (IShellFolder *)v23;
      TargetItemFromMergedFolderIDList = Create_ContextMenuOnContextMenuArray(
                                           (struct IContextMenu **)&pcsfv,
                                           v15,
                                           (__int64)a3,
                                           a4);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v22->lpVtbl[2].MessageSFVCB)(v22);
    }
    v16 = v23;
LABEL_16:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    return (unsigned int)TargetItemFromMergedFolderIDList;
  }
  if ( !_(a3, &IID_ITransferDestination) )
    return (unsigned int)CMergedFolder::CreateViewObject((struct _DPA **)this, a2, v18, v19);
  if ( !(unsigned int)CDBurn_ShouldBindToStagingFolder(*((_DWORD *)this + 52), v17, (__int64)v18, (unsigned int *)v19) )
    return (unsigned int)-2147024891;
  TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject(
                                       (struct _DPA **)this,
                                       a2,
                                       a3,
                                       (struct IDropTarget **)a4);
  if ( TargetItemFromMergedFolderIDList >= 0 )
  {
    v20 = *a4;
    v22 = 0LL;
    if ( ((__int64 (__fastcall *)(IShellView *, GUID *, struct IShellFolderViewCB **))v20->lpVtbl->QueryInterface)(
           v20,
           &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
           &v22) >= 0 )
    {
      ((void (__fastcall *)(struct IShellFolderViewCB *, __int64))v22->lpVtbl[5].MessageSFVCB)(v22, 3LL);
      v16 = v22;
      goto LABEL_16;
    }
  }
  return (unsigned int)TargetItemFromMergedFolderIDList;
}
