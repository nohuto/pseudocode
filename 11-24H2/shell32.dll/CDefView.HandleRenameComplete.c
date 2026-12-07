/*
 * XREFs of ?HandleRenameComplete@CDefView@@AEAAX_J@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$AsyncRenameCompleted@J_N@AsyncRenameTelemetry@@SAX$$QEAJ$$QEA_N@Z
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??$try_com_query_nothrow@UICustomCollection3@@AEAPEAUIItemCollection@@@wil@@YA?AV?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@0@AEAPEAUIItemCollection@@@Z
 *     ??$try_com_query_nothrow@UICustomCollection@@AEAPEAUIItemCollection@@@wil@@YA?AV?$com_ptr_t@UICustomCollection@@Uerr_returncode_policy@wil@@@0@AEAPEAUIItemCollection@@@Z
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_ptr@UAsyncRenameResultData@@U?$default_delete@UAsyncRenameResultData@@@std@@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61021332@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@2@XZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  volatile signed __int32 *v11; // rbx
  void (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  int v13; // eax
  char v14[8]; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v15; // [rsp+38h] [rbp-48h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v16; // [rsp+40h] [rbp-40h] BYREF
  char v17; // [rsp+48h] [rbp-38h]
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  volatile signed __int32 *v21; // [rsp+68h] [rbp-18h] BYREF
  void **v22; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v22 = (void **)a2;
  if ( a2 )
  {
    v14[0] = *(_BYTE *)(a2 + 18);
    v4 = *(_DWORD *)a2;
  }
  else
  {
    v14[0] = 0;
    v4 = -2147418113;
  }
  LODWORD(v18) = v4;
  AsyncRenameTelemetry::AsyncRenameCompleted<long,bool>((int *)&v18, v14);
  v5 = 1;
  if ( a2 && *(int *)a2 >= 0 && *(_QWORD *)(a2 + 8) )
  {
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( *((_DWORD *)this + 368) )
    {
      *((_DWORD *)this + 374) = 1;
    }
    else
    {
      CDefView::_OnStateChange(this, 3u);
    }
    if ( *(_BYTE *)(a2 + 17) )
    {
      v18 = 0LL;
      v15 = &v18;
      v16 = 0LL;
      v17 = 1;
      v6 = SHILCombine(*((const ITEMIDLIST **)this + 101), *(const ITEMIDLIST **)(a2 + 8), &v16);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v15);
      if ( v6 >= 0 )
      {
        CDefView::_BrowseToIDList((IUnknown **)this, (const ITEMIDLIST *)v18, 0);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v18,
        0LL);
    }
    else if ( !*((_BYTE *)this + 1501) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl);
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
    {
      CDefView::_AddToRecentDocs(this, *(const ITEMIDLIST **)(a2 + 8));
    }
  }
  v9 = (_QWORD *)((char *)this + 1504);
  tip2::tip_test<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>>::data(
    (volatile signed __int32 **)this + 188,
    &v21);
  if ( !a2 || *(int *)a2 < 0 || (v10 = 1, !*(_QWORD *)(a2 + 8)) )
  {
    v10 = 0;
  }
  v11 = v21;
  *((_BYTE *)v21 + 273) = v10;
  *((_BYTE *)v11 + 272) = *((_BYTE *)this + 1501);
  if ( !a2 || !*(_BYTE *)(a2 + 18) )
  {
    v5 = 0;
  }
  *((_BYTE *)v11 + 274) = v5;
  *((_BYTE *)v11 + 275) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61021332>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61021332>::GetImpl'::`2'::impl);
  if ( *v9 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock(*v9 + 8LL);
  }
  wil::try_com_query_nothrow<ICustomCollection,IItemCollection * &>(
    &v20,
    (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 164);
  if ( v20 && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173)) & 0x80000) == 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 120LL))(v20, 0LL);
  }
  v12 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 164);
  v19 = 0LL;
  (**v12)(v12, &GUID_73bf2165_b51d_44a2_b3d0_56b2ade5d2c7, &v19);
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, 0LL);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl) )
  {
    wil::try_com_query_nothrow<ICustomCollection3,IItemCollection * &>(
      &v18,
      (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 164);
    if ( v18 )
    {
      v13 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 0LL);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          114LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefViewAsyncRename.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v18);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 84);
  *((_WORD *)this + 750) = 0;
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v19);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v20);
  tip2::test_data_control<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>>::~test_data_control<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>>(&v21);
  std::unique_ptr<AsyncRenameResultData>::~unique_ptr<AsyncRenameResultData>(&v22);
}
