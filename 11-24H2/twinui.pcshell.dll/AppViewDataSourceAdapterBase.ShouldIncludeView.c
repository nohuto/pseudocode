/*
 * XREFs of ?ShouldIncludeView@AppViewDataSourceAdapterBase@@MEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall AppViewDataSourceAdapterBase::ShouldIncludeView(
        AppViewDataSourceAdapterBase *this,
        struct IApplicationView *a2)
{
  __int64 v2; // rax
  char v3; // bl
  __int64 (__fastcall *v4)(CWin32ApplicationView *, int *); // rax
  int ShowInSwitchers; // eax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v3 = 0;
  v7 = 0;
  v4 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(v2 + 216);
  if ( v4 == CWin32ApplicationView::GetShowInSwitchers )
  {
    ShowInSwitchers = CWin32ApplicationView::GetShowInSwitchers(a2, &v7);
  }
  else
  {
    ShowInSwitchers = v4(a2, &v7);
  }
  if ( ShowInSwitchers >= 0 && v7 )
  {
    return 1;
  }
  return v3;
}
