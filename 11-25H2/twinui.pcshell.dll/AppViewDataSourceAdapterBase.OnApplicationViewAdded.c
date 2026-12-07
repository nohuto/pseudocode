/*
 * XREFs of ?OnApplicationViewAdded@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddItemForView@AppViewDataSourceAdapterBase@@IEAA?AV?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall AppViewDataSourceAdapterBase::OnApplicationViewAdded(
        AppViewDataSourceAdapterBase *this,
        struct IApplicationView *a2,
        struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *a3)
{
  __int64 (*v6)(void); // rax
  char ShouldIncludeView; // al
  struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *v8; // [rsp+30h] [rbp+8h] BYREF

  v6 = *(__int64 (**)(void))(*(_QWORD *)this + 80LL);
  if ( (char *)v6 == (char *)AppViewDataSourceAdapter::ShouldIncludeView )
  {
    ShouldIncludeView = AppViewDataSourceAdapter::ShouldIncludeView(this, a2);
  }
  else
  {
    ShouldIncludeView = v6();
  }
  if ( ShouldIncludeView && !a3 )
  {
    AppViewDataSourceAdapterBase::AddItemForView(this, &v8, a2);
    if ( v8 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
}
