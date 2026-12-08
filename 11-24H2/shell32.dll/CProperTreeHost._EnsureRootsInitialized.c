/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@1@XZ
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 */

// Hidden C++ exception states: #wind=5
void __fastcall CProperTreeHost::_EnsureRootsInitialized(CProperTreeHost *this)
{
  _DWORD *Extent; // rax
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, __int64, _QWORD); // rbx
  int v5; // eax
  unsigned int v6; // r15d
  volatile signed __int32 **v7; // rax
  volatile signed __int32 **v8; // rax
  int v9; // ebx
  char v10; // bl
  unsigned int v11; // edi
  __int64 v12; // rsi
  void (__fastcall *v13)(__int64, void *, _QWORD, _QWORD, _QWORD); // rbx
  CProperTreeHost *v14; // rcx
  unsigned int EnumFlags; // eax
  const struct _GUID *v16; // rdx
  int v17; // eax
  struct IShellItem *v18; // rcx
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  IID v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  int v22; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v23; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v21 = 0LL;
  Extent = (_DWORD *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v21);
  if ( *Extent )
  {
    if ( Extent[1] )
    {
      if ( !*((_BYTE *)this + 426) )
      {
        if ( *((_QWORD *)this + 56) )
        {
          v3 = *((_QWORD *)this + 52);
          if ( v3 )
          {
            v4 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 192LL);
            v5 = ShouldNavPaneContextMenuShowAllFoldersOption();
            v4(v3, 8LL, v5 == 0 ? 8 : 0);
            if ( (int)CProperTreeHost::_LoadOrInitExpandedState(this) >= 0 )
            {
              if ( (unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() )
              {
                CProperTreeHost::AttemptPrependRoots(this);
              }
              v6 = 3;
              if ( CProperTreeHost::_ShouldShowNavigationRoots(this) )
              {
                pv = 0LL;
                v7 = tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::ensure_data((volatile signed __int32 **)&pv);
                tip2::details::shared_data<1,0,0>::start((__int64)(*v7 + 2), (_EVENT_DATA_DESCRIPTOR *)&v20);
                wil::com_ptr_t<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>,wil::err_returncode_policy>::operator=(
                  (volatile signed __int32 **)this + 74,
                  (volatile signed __int32 **)&pv);
                if ( pv )
                {
                  tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::Release((volatile signed __int32 *)pv);
                }
                pv = 0LL;
                v8 = tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data((volatile signed __int32 **)&pv);
                tip2::details::shared_data<0,0,0>::start((__int64)(*v8 + 2), &v20);
                wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::operator=(
                  (volatile signed __int32 **)this + 75,
                  (volatile signed __int32 **)&pv);
                if ( pv )
                {
                  tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)pv);
                }
                v9 = ShouldNavPaneContextMenuShowAllFoldersOption();
                *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::operator->(
                              (volatile signed __int32 **)this + 75,
                              (volatile signed __int32 **)&pv)
                + 289) = v9 != 0;
                tip2::test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>((volatile signed __int32 **)&pv);
                v22 = 0;
                ppvOut = 0LL;
                if ( IUnknown_QueryService(
                       *((IUnknown **)this + 56),
                       (const GUID *const)&SID_SCommDlgBrowser,
                       &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
                       &ppvOut) >= 0 )
                {
                  if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v22) < 0
                    || (v10 = 1, (v22 & 0x20) == 0) )
                  {
                    v10 = 0;
                  }
                  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::operator->(
                                (volatile signed __int32 **)this + 75,
                                (volatile signed __int32 **)&pv)
                  + 290) = v10;
                  tip2::test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_data_control<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>((volatile signed __int32 **)&pv);
                }
                ppv = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                {
                  v11 = 3 - ((unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() != 0);
                  v12 = *((_QWORD *)this + 52);
                  v13 = *(void (__fastcall **)(__int64, void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 48LL);
                  EnumFlags = CProperTreeHost::_GetEnumFlags(v14);
                  v13(v12, ppv, EnumFlags, v11, 0LL);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
              }
              if ( !(unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() )
              {
                CProperTreeHost::AttemptPrependRoots(this);
              }
              CProperTreeHost::_AppendAppNodes(this);
              v23 = 0LL;
              if ( !*((_BYTE *)this + 544) )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v16, (void **)&v23) >= 0 )
                {
                  v22 = 0;
                  if ( ShouldShowItemInNavPane(v23)
                    && !((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))v23->lpVtbl->GetAttributes)(
                          v23,
                          0x80000000LL,
                          &v22) )
                  {
                    if ( !(unsigned int)ShouldNavPaneContextMenuShowExpandToCurrentFolderOption()
                      && !CProperTreeHost::GetInitialExpand(this)
                      && !CProperTreeHost::_IsRemovableAndNotInCFD((IUnknown **)this, v23) )
                    {
                      v6 = 16;
                    }
                    v17 = CProperTreeHost::_ExpandItemInTree(this, v23, v6);
                    if ( v17 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        1138LL,
                        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                        (const char *)(unsigned int)v17);
                    }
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
