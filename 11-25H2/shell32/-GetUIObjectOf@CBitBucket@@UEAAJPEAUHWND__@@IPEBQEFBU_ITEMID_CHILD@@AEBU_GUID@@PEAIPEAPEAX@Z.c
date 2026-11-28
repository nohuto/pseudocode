/*
 * XREFs of ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803EA040
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18001E524 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800E6A00 (-start@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ @ 0x1801A0364 (-complete_without_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801FEED4 (--1-$com_ptr_t@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogT.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18029048C (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1803E8928 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@QEAA_NXZ @ 0x1803ECC2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_Deleted_ea_1803ECC2C.c)
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1803ECCF0 (-complete_and_fail@-$tip_test@V-$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@Re.c)
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ @ 0x1803ECDC8 (-end_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1803ECF08 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleB.c)
 *     WrapInfotip @ 0x1805510B0 (WrapInfotip.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  CFSIDLData *v11; // rax
  CFSIDLData *v12; // rdi
  HRESULT CLSIDKey; // ebx
  _QWORD *v14; // rax
  HKEY *v15; // rax
  const char *v16; // rdx
  const char *v17; // rax
  __int64 v18; // rdx
  const char *v19; // rdx
  const char *v20; // rsi
  __int64 v21; // rdi
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-81h] BYREF
  void *v24; // [rsp+90h] [rbp-31h] BYREF
  __int128 v25; // [rsp+98h] [rbp-29h] BYREF
  volatile signed __int32 *v26; // [rsp+A8h] [rbp-19h] BYREF

  v26 = (volatile signed __int32 *)a2;
  *(_QWORD *)&v25 = a6;
  *ppv = 0LL;
  if ( a3 && IsEqualGUID(rguid1, &IID_IDataObject) )
  {
    v11 = (CFSIDLData *)operator new(0x848uLL);
    v12 = v11;
    *(_QWORD *)&v25 = v11;
    if ( v11 )
    {
      CFSIDLData::CFSIDLData(v11, *(const struct _ITEMIDLIST_ABSOLUTE **)(this - 8 + 88), a3, a4);
      *(_QWORD *)v12 = &CBitBucketData::`vftable'{for `IDataObject'};
      *((_QWORD *)v12 + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
      *((_QWORD *)v12 + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
      *((_QWORD *)v12 + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
      *((_QWORD *)v12 + 264) = this - 8;
      _InterlockedIncrement((volatile signed __int32 *)(this - 8 + 80));
    }
    else
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      CLSIDKey = (**(__int64 (__fastcall ***)(CFSIDLData *, struct _GUID *, void **))v12)(v12, rguid1, ppv);
      (*(void (__fastcall **)(CFSIDLData *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
    return (unsigned int)CLSIDKey;
  }
  if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::GetImpl'::`2'::impl) )
    {
      v26 = 0LL;
      v14 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes,tip2::test_data_basic>>::ensure_data(&v26);
      tip2::details::shared_data<0,0,1>::start(*v14 + 8LL, &v25);
      v24 = 0LL;
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&v24);
      CLSIDKey = SHRegGetCLSIDKey(&CLSID_RecycleBin, L"RecycledObjects", 0LL, 0LL, 9, v15);
      if ( CLSIDKey >= 0 )
      {
        *(_QWORD *)&v25 = v24;
        pdcm.hwnd = a2;
        if ( this == 8 )
          pdcm.pcmcb = 0LL;
        else
          pdcm.pcmcb = (IContextMenuCB *)(this + 32);
        pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 80);
        pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 8));
        pdcm.cidl = a3;
        *(&pdcm.cidl + 1) = 0;
        pdcm.apidl = (LPCITEMIDLIST *)a4;
        pdcm.punkAssociationInfo = 0LL;
        *(_QWORD *)&pdcm.cKeys = 1LL;
        pdcm.aKeys = (const HKEY *)&v25;
        CLSIDKey = SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
        if ( CLSIDKey >= 0 )
        {
          v20 = tip2::details::reason_string(
                  (tip2::details *)"RecycleBinVerbTip::DeletedFileVerbRegistrationReason::context_menu_created",
                  v19);
          v21 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes,tip2::test_data_basic>>::ensure_data(&v26)
              + 8LL;
          if ( tip2::details::shared_data<0,0,1>::begin_update(v21) )
            tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v21, 1, (__int64)v20);
          tip2::details::shared_data<0,0,1>::end_update(v21);
          if ( v26 )
            tip2::details::shared_data<0,0,1>::complete_without_lock((__int64)(v26 + 2));
          goto LABEL_23;
        }
        v17 = tip2::details::reason_string(
                (tip2::details *)"RecycleBinVerbTip::DeletedFileVerbRegistrationReason::context_menu_create_failed",
                v19);
        v18 = 3LL;
      }
      else
      {
        v17 = tip2::details::reason_string(
                (tip2::details *)"RecycleBinVerbTip::DeletedFileVerbRegistrationReason::registry_key_open_failed",
                v16);
        v18 = 2LL;
      }
      tip2::tip_test<tip2::details::merged_data<RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes,tip2::test_data_basic>>::complete_and_fail(
        &v26,
        v18,
        v17);
LABEL_23:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v24);
      wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v26);
      return (unsigned int)CLSIDKey;
    }
    pdcm.hwnd = a2;
    if ( this == 8 )
      pdcm.pcmcb = 0LL;
    else
      pdcm.pcmcb = (IContextMenuCB *)(this + 32);
    pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 80);
    pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 8));
    pdcm.cidl = a3;
    *(&pdcm.cidl + 1) = 0;
    pdcm.apidl = (LPCITEMIDLIST *)a4;
    memset(&pdcm.punkAssociationInfo, 0, 24);
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
  }
  else if ( _(&IID_IDropTarget, rguid1) || _(rguid1, &IID_IQueryAssociations) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( a3 == 1 )
  {
    v24 = 0LL;
    CLSIDKey = CBitBucket::_FolderFromIDList(
                 (CBitBucket *)(this - 8),
                 *a4,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v24);
    if ( CLSIDKey >= 0 )
    {
      CLSIDKey = (*(__int64 (__fastcall **)(void *, volatile signed __int32 *, __int64, const struct _ITEMIDLIST_RELATIVE **, struct _GUID *, _QWORD, void **))(*(_QWORD *)v24 + 80LL))(
                   v24,
                   v26,
                   1LL,
                   a4,
                   rguid1,
                   v25,
                   ppv);
      if ( CLSIDKey >= 0 && IsEqualGUID(rguid1, &IID_IQueryInfo) )
        WrapInfotip(this & -(__int64)(this != 8), *a4, &PKEY_Recycle_DeletedFrom, *ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)CLSIDKey;
}
