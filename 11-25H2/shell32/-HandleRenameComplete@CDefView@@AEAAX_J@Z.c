/*
 * XREFs of ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180484BE4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180019728 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180159038 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18015EF18 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801DB908 (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ @ 0x1801FF3C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$try_com_query_nothrow@UICustomCollection3@@AEAPEAUIItemCollection@@@wil@@YA?AV?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@0@AEAPEAUIItemCollection@@@Z @ 0x1802D9B68 (--$try_com_query_nothrow@UICustomCollection3@@AEAPEAUIItemCollection@@@wil@@YA-AV-$com_ptr_t@UIC.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802F3C34 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ??$AsyncRenameCompleted@J_N@AsyncRenameTelemetry@@SAX$$QEAJ$$QEA_N@Z @ 0x180484750 (--$AsyncRenameCompleted@J_N@AsyncRenameTelemetry@@SAX$$QEAJ$$QEA_N@Z.c)
 *     ??$try_com_query_nothrow@UICustomCollection@@AEAPEAUIItemCollection@@@wil@@YA?AV?$com_ptr_t@UICustomCollection@@Uerr_returncode_policy@wil@@@0@AEAPEAUIItemCollection@@@Z @ 0x180484828 (--$try_com_query_nothrow@UICustomCollection@@AEAPEAUIItemCollection@@@wil@@YA-AV-$com_ptr_t@UICu.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x180484924 (--1-$test_data_control@V-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@.c)
 *     ??1?$unique_ptr@UAsyncRenameResultData@@U?$default_delete@UAsyncRenameResultData@@@std@@@std@@QEAA@XZ @ 0x18048495C (--1-$unique_ptr@UAsyncRenameResultData@@U-$default_delete@UAsyncRenameResultData@@@std@@@std@@QE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61021332@@@details@wil@@QEAA_NXZ @ 0x180484FB0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61021332@@@details@wil@@QEAA_NXZ.c)
 *     ?data@?$tip_test@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@2@XZ @ 0x180485010 (-data@-$tip_test@V-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CDefView::HandleRenameComplete(CDefView *this, __int64 a2)
{
  int v4; // eax
  char v5; // r14
  int v6; // ebx
  char IsEnabled; // al
  const ITEMIDLIST *v8; // rdx
  _QWORD *v9; // r15
  char v10; // al
  _BYTE *v11; // rbx
  void (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  int v13; // eax
  unsigned int v14; // edx
  char v15[8]; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v16; // [rsp+38h] [rbp-48h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v17; // [rsp+40h] [rbp-40h] BYREF
  char v18; // [rsp+48h] [rbp-38h]
  struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  _BYTE *v22; // [rsp+68h] [rbp-18h] BYREF
  AsyncRenameResultData *v23; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v23 = (AsyncRenameResultData *)a2;
  if ( a2 )
  {
    v15[0] = *(_BYTE *)(a2 + 18);
    v4 = *(_DWORD *)a2;
  }
  else
  {
    v15[0] = 0;
    v4 = -2147418113;
  }
  LODWORD(v19) = v4;
  AsyncRenameTelemetry::AsyncRenameCompleted<long,bool>((int *)&v19, v15);
  v5 = 1;
  if ( a2 && *(int *)a2 >= 0 && *(_QWORD *)(a2 + 8) )
  {
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( *((_DWORD *)this + 368) )
      *((_DWORD *)this + 374) = 1;
    else
      CDefView::_OnStateChange(this, 3u);
    if ( *(_BYTE *)(a2 + 17) )
    {
      v19 = 0LL;
      v16 = &v19;
      v17 = 0LL;
      v18 = 1;
      v6 = SHILCombine(*((const ITEMIDLIST **)this + 101), *(const ITEMIDLIST **)(a2 + 8), &v17);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v16);
      if ( v6 >= 0 )
        CDefView::_BrowseToIDList((IUnknown **)this, v19, 0);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v19,
        0LL);
    }
    else if ( !*((_BYTE *)this + 1501) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl);
      v8 = *(const ITEMIDLIST **)(a2 + 8);
      if ( IsEnabled )
      {
        CDefView::_DelaySelectAndPositionItem(this, v8, 25, 0, 0LL);
        *((_BYTE *)this + 1502) = 1;
      }
      else
      {
        CDefView::_DelaySelectAndPositionItem(this, v8, 25, 1, 0LL);
      }
    }
    if ( *(_BYTE *)(a2 + 16) )
      CDefView::_AddToRecentDocs(this, *(const ITEMIDLIST **)(a2 + 8));
  }
  v9 = (_QWORD *)((char *)this + 1504);
  tip2::tip_test<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>>::data(
    (char *)this + 1504,
    &v22);
  if ( !a2 || *(int *)a2 < 0 || (v10 = 1, !*(_QWORD *)(a2 + 8)) )
    v10 = 0;
  v11 = v22;
  v22[273] = v10;
  v11[272] = *((_BYTE *)this + 1501);
  if ( !a2 || !*(_BYTE *)(a2 + 18) )
    v5 = 0;
  v11[274] = v5;
  v11[275] = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61021332>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61021332>::GetImpl'::`2'::impl);
  if ( *v9 )
    tip2::details::shared_data<0,0,0>::complete_without_lock(*v9 + 8LL);
  wil::try_com_query_nothrow<ICustomCollection,IItemCollection * &>(
    &v21,
    (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 164);
  if ( v21 && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173)) & 0x80000) == 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 120LL))(v21, 0LL);
  v12 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 164);
  v20 = 0LL;
  (**v12)(v12, &GUID_73bf2165_b51d_44a2_b3d0_56b2ade5d2c7, &v20);
  if ( v20 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, 0LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl) )
  {
    wil::try_com_query_nothrow<ICustomCollection3,IItemCollection * &>(
      &v19,
      (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 164);
    if ( v19 )
    {
      v13 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, 0LL);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x72,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefViewAsyncRename.cpp",
          (const char *)(unsigned int)v13);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v19);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 84);
  *((_WORD *)this + 750) = 0;
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v20);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v21);
  tip2::test_data_control<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>>::~test_data_control<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>>((void **)&v22);
  std::unique_ptr<AsyncRenameResultData>::~unique_ptr<AsyncRenameResultData>(&v23, v14);
}
