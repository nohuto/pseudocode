/*
 * XREFs of ?AddItemForView@AppViewDataSourceAdapterBase@@IEAA?AV?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?InitializeAppViewItems@AppViewDataSourceAdapter@@AEAAXXZ
 *     ?OnApplicationViewAdded@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?OnApplicationViewAppIdChanged@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Try_emplace@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@$$V@?$map@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@U?$less@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@V?$allocator@U?$pair@$$CBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateActivationTimestamp@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?UpdateAppId@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?UpdateDisplayName@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?UpdateIsVisible@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?UpdateItemData@AppViewDataSourceAdapter@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?UpdateThumbnail@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem **__fastcall AppViewDataSourceAdapterBase::AddItemForView(
        AppViewDataSourceAdapterBase *this,
        struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem **a2,
        struct IApplicationView *a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  void (__fastcall *v9)(AppViewDataSourceAdapter *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *); // rax
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *v10; // r8
  void (__fastcall *v11)(AppViewDataSourceAdapterBase *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), unsigned __int16 **); // rax
  unsigned __int16 **v12; // r8
  void (__fastcall *v13)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *); // rax
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *v14; // r8
  void (__fastcall *v15)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *); // rax
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *v16; // r8
  void (__fastcall *v17)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *); // rax
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *v18; // r8
  void (__fastcall *v19)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *); // rax
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *v20; // r8
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rax
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *v26; // rcx
  __int64 v27; // rbx
  char v29[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IApplicationView *v31; // [rsp+50h] [rbp+8h] BYREF
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem **v32; // [rsp+58h] [rbp+10h]

  v32 = a2;
  *a2 = 0LL;
  v6 = (__int64 *)*((_QWORD *)this + 3);
  v7 = *v6;
  *a2 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *))(v7 + 48))(v6);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      184LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
      (const char *)(unsigned int)v8,
      1);
  }
  v9 = *(void (__fastcall **)(AppViewDataSourceAdapter *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)this + 88LL);
  v10 = *a2;
  if ( v9 == AppViewDataSourceAdapter::UpdateItemData )
  {
    AppViewDataSourceAdapter::UpdateItemData(this, a3, v10);
  }
  else
  {
    v9(this, a3, v10);
  }
  v11 = *(void (__fastcall **)(AppViewDataSourceAdapterBase *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), unsigned __int16 **))(*(_QWORD *)this + 96LL);
  v12 = (unsigned __int16 **)*a2;
  if ( v11 == AppViewDataSourceAdapterBase::UpdateDisplayName )
  {
    AppViewDataSourceAdapterBase::UpdateDisplayName(
      this,
      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a3,
      v12);
  }
  else
  {
    v11(this, (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a3, v12);
  }
  v13 = *(void (__fastcall **)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)this + 104LL);
  v14 = *a2;
  if ( v13 == AppViewDataSourceAdapterBase::UpdateAppId )
  {
    AppViewDataSourceAdapterBase::UpdateAppId(this, a3, v14);
  }
  else
  {
    v13(this, a3, v14);
  }
  v15 = *(void (__fastcall **)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)this + 112LL);
  v16 = *a2;
  if ( v15 == AppViewDataSourceAdapterBase::UpdateActivationTimestamp )
  {
    AppViewDataSourceAdapterBase::UpdateActivationTimestamp(this, a3, v16);
  }
  else
  {
    v15(this, a3, v16);
  }
  v17 = *(void (__fastcall **)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)this + 120LL);
  v18 = *a2;
  if ( v17 == AppViewDataSourceAdapterBase::UpdateIsVisible )
  {
    AppViewDataSourceAdapterBase::UpdateIsVisible(this, a3, v18);
  }
  else
  {
    v17(this, a3, v18);
  }
  (*(void (__fastcall **)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)this + 136LL))(
    this,
    a3,
    *a2);
  v19 = *(void (__fastcall **)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)this + 128LL);
  v20 = *a2;
  if ( v19 == AppViewDataSourceAdapterBase::UpdateThumbnail )
  {
    AppViewDataSourceAdapterBase::UpdateThumbnail(this, a3, v20);
  }
  else
  {
    v19(this, a3, v20);
  }
  LOBYTE(v21) = 1;
  v22 = (*(__int64 (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, __int64))(*(_QWORD *)*a2 + 80LL))(
          *a2,
          v21);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      195LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
      (const char *)(unsigned int)v22,
      1);
  }
  v23 = (*(__int64 (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, _QWORD))(*(_QWORD *)*a2 + 72LL))(
          *a2,
          0LL);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      198LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
      (const char *)(unsigned int)v23,
      1);
  }
  v24 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(**((_QWORD **)this + 3) + 56LL))(
          *((_QWORD *)this + 3),
          *a2);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      201LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
      (const char *)(unsigned int)v24,
      1);
  }
  v31 = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a3 + 8LL))(a3);
  }
  v25 = std::map<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>,wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem,wil::err_exception_policy>>::_Try_emplace<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>,>(
          (_QWORD *)this + 14,
          (__int64)v29,
          (__int64 *)&v31);
  v26 = *a2;
  v27 = *(_QWORD *)(*(_QWORD *)v25 + 40LL);
  *(_QWORD *)(*(_QWORD *)v25 + 40LL) = *a2;
  if ( v26 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)v26 + 8LL))(v26);
  }
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  if ( v31 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return a2;
}
