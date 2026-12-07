/*
 * XREFs of ?UpdateActivationTimestamp@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     ?AddItemForView@AppViewDataSourceAdapterBase@@IEAA?AV?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@AppViewDataSourceAdapterBase@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?GetLastActivationFILETIME@CWin32ApplicationView@@UEAAJPEAU_FILETIME@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AppViewDataSourceAdapterBase::UpdateActivationTimestamp(
        AppViewDataSourceAdapterBase *this,
        struct IApplicationView *a2,
        struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v5)(CWin32ApplicationView *, struct _FILETIME *); // rax
  int LastActivationFILETIME; // eax
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _FILETIME v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct _FILETIME *))(v3 + 480);
  if ( v5 == CWin32ApplicationView::GetLastActivationFILETIME )
  {
    LastActivationFILETIME = CWin32ApplicationView::GetLastActivationFILETIME(a2, &v10);
  }
  else
  {
    LastActivationFILETIME = v5(a2, &v10);
  }
  if ( LastActivationFILETIME < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      268LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
      (const char *)(unsigned int)LastActivationFILETIME,
      v8);
  }
  if ( (v10.dwHighDateTime & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      271LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
      (const char *)0x8000000BLL,
      v8);
  }
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, unsigned __int64))(*(_QWORD *)a3 + 64LL))(
         a3,
         v10.dwLowDateTime | (HIDWORD(*(unsigned __int64 *)&v10) << 32));
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      272LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
      (const char *)(unsigned int)v7,
      v8);
  }
}
