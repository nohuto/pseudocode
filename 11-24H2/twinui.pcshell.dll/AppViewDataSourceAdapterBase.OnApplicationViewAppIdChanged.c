/*
 * XREFs of ?OnApplicationViewAppIdChanged@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddItemForView@AppViewDataSourceAdapterBase@@IEAA?AV?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?RemoveItemForView@AppViewDataSourceAdapterBase@@IEAAXPEAUIApplicationView@@@Z
 *     ?UpdateAppId@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall AppViewDataSourceAdapterBase::OnApplicationViewAppIdChanged(
        AppViewDataSourceAdapterBase *this,
        struct IApplicationView *a2,
        struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *a3)
{
  void (__fastcall *v6)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *); // rax
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(AppViewDataSourceAdapterBase *))(*(_QWORD *)this + 80LL))(this) )
  {
    if ( a3 )
    {
      v6 = *(void (__fastcall **)(AppViewDataSourceAdapterBase *, struct IApplicationView *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)this + 104LL);
      if ( v6 == AppViewDataSourceAdapterBase::UpdateAppId )
      {
        AppViewDataSourceAdapterBase::UpdateAppId(this, a2, a3);
      }
      else
      {
        v6(this, a2, a3);
      }
    }
    else
    {
      AppViewDataSourceAdapterBase::AddItemForView(this, &v7, a2);
      if ( v7 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  else if ( a3 )
  {
    AppViewDataSourceAdapterBase::RemoveItemForView(this, a2);
  }
}
