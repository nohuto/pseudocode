/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800FC5C4
 * Callers:
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18016EA20 (-OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1801CB280 (-OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x180371D20 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800867A8 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180086C80 (-ensure_data@-$tip_test@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@ti.c)
 *     ?Release@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ @ 0x180086D30 (-Release@-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800FB8A0 (--1-$test_data_control@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ @ 0x1800FBA48 (-Release@-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800FBD88 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@1@XZ @ 0x1800FC30C (--C-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA-AV-$test_da.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800FC348 (-ensure_data@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x1800FC96C (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x1800FCB7C (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800FCC30 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800FD018 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x1800FD1EC (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x180188BE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180188C38 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D6130 (--4-$com_ptr_t@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1801DAEE4 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ @ 0x1801E6FC4 (-GetInitialExpand@CProperTreeHost@@QEAA_NXZ.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180227718 (--4-$com_ptr_t@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x180229A74 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180368AA8 (-AttemptPrependRoots@CProperTreeHost@@AEAAXXZ.c)
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1803720D4 (-_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CProperTreeHost::_EnsureRootsInitialized(IUnknown **this)
{
  const struct tagSIZE *Extent; // rax
  IUnknown *v3; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // r15d
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  int v9; // ebx
  char v10; // bl
  unsigned int v11; // edi
  IUnknown *v12; // rsi
  HRESULT (__stdcall *v13)(IUnknown *, const IID *const, void **); // rbx
  CProperTreeHost *v14; // rcx
  unsigned int EnumFlags; // eax
  const struct _GUID *v16; // rdx
  int v17; // eax
  struct IShellItem *v18; // rcx
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int128 v20; // [rsp+38h] [rbp-48h] BYREF
  struct DirectUI::Value *v21; // [rsp+48h] [rbp-38h] BYREF
  int v22; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v23; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v21 = 0LL;
  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v21);
  if ( Extent->cx )
  {
    if ( Extent->cy )
    {
      if ( !*((_BYTE *)this + 426) )
      {
        if ( this[56] )
        {
          v3 = this[52];
          if ( v3 )
          {
            QueryInterface = v3->lpVtbl[8].QueryInterface;
            v5 = ShouldNavPaneContextMenuShowAllFoldersOption();
            ((void (__fastcall *)(IUnknown *, __int64, _QWORD))QueryInterface)(v3, 8LL, v5 == 0 ? 8 : 0);
            if ( (int)CProperTreeHost::_LoadOrInitExpandedState((CProperTreeHost *)this) >= 0 )
            {
              if ( (unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() )
                CProperTreeHost::AttemptPrependRoots((CProperTreeHost *)this);
              v6 = 3;
              if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this) )
              {
                pv = 0LL;
                v7 = tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::ensure_data(&pv);
                tip2::details::shared_data<1,0,0>::start(*v7 + 8LL, &v20);
                wil::com_ptr_t<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>,wil::err_returncode_policy>::operator=(
                  this + 74,
                  &pv);
                if ( pv )
                  tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::Release((volatile signed __int32 *)pv);
                pv = 0LL;
                v8 = tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data(&pv);
                tip2::details::shared_data<0,0,0>::start(*v8 + 8LL, &v20);
                wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::operator=(
                  this + 75,
                  &pv);
                if ( pv )
                  tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)pv);
                v9 = ShouldNavPaneContextMenuShowAllFoldersOption();
                *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::operator->(
                              (__int64)(this + 75),
                              (__int64 *)&pv)
                         + 289) = v9 != 0;
                tip2::test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>(&pv);
                v22 = 0;
                ppvOut = 0LL;
                if ( IUnknown_QueryService(
                       this[56],
                       (const GUID *const)&SID_SCommDlgBrowser,
                       &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
                       &ppvOut) >= 0 )
                {
                  if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v22) < 0
                    || (v10 = 1, (v22 & 0x20) == 0) )
                  {
                    v10 = 0;
                  }
                  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::operator->(
                                (__int64)(this + 75),
                                (__int64 *)&pv)
                           + 290) = v10;
                  tip2::test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>(&pv);
                }
                ppv = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                {
                  v11 = 3 - ((unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() != 0);
                  v12 = this[52];
                  v13 = v12->lpVtbl[2].QueryInterface;
                  EnumFlags = CProperTreeHost::_GetEnumFlags(v14);
                  ((void (__fastcall *)(IUnknown *, void *, _QWORD, _QWORD, _QWORD))v13)(v12, ppv, EnumFlags, v11, 0LL);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
              }
              if ( !(unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() )
                CProperTreeHost::AttemptPrependRoots((CProperTreeHost *)this);
              CProperTreeHost::_AppendAppNodes((CProperTreeHost *)this);
              v23 = 0LL;
              if ( !*((_BYTE *)this + 544) )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                if ( (int)CProperTreeHost::_GetViewItem((CProperTreeHost *)this, v16, (void **)&v23) >= 0 )
                {
                  v22 = 0;
                  if ( ShouldShowItemInNavPane(v23)
                    && !((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))v23->lpVtbl->GetAttributes)(
                          v23,
                          0x80000000LL,
                          &v22) )
                  {
                    if ( !(unsigned int)ShouldNavPaneContextMenuShowExpandToCurrentFolderOption()
                      && !CProperTreeHost::GetInitialExpand((CProperTreeHost *)this)
                      && !CProperTreeHost::_IsRemovableAndNotInCFD((CProperTreeHost *)this, v23) )
                    {
                      v6 = 16;
                    }
                    v17 = CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v23, v6);
                    if ( v17 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x472,
                        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                        (const char *)(unsigned int)v17);
                  }
                }
              }
              *((_BYTE *)this + 544) = 0;
              *((_BYTE *)this + 426) = 1;
              v18 = v23;
              if ( v23 )
              {
                v23 = 0LL;
                ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
              }
            }
          }
        }
      }
    }
  }
  DirectUI::Value::Release(v21);
}
