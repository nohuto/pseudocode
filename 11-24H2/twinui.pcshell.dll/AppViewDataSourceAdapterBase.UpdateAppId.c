/*
 * XREFs of ?UpdateAppId@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     ?AddItemForView@AppViewDataSourceAdapterBase@@IEAA?AV?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?OnApplicationViewAppIdChanged@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall AppViewDataSourceAdapterBase::UpdateAppId(
        AppViewDataSourceAdapterBase *this,
        struct IApplicationView *a2,
        struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *a3)
{
  __int64 (__fastcall *v4)(CWin32ApplicationView *, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  __int64 v6; // rdx
  HRESULT v7; // eax
  int v8; // eax
  PCNZWCH sourceString; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HSTRING string; // [rsp+58h] [rbp+18h] BYREF

  sourceString = 0LL;
  v4 = *(__int64 (__fastcall **)(CWin32ApplicationView *, unsigned __int16 **))(*(_QWORD *)a2 + 136LL);
  v10 = -1LL;
  v11 = -1LL;
  if ( v4 == CWin32ApplicationView::GetAppUserModelId )
  {
    AppUserModelId = CWin32ApplicationView::GetAppUserModelId(a2, (unsigned __int16 **)&sourceString);
  }
  else
  {
    AppUserModelId = v4(a2, (unsigned __int16 **)&sourceString);
  }
  if ( AppUserModelId >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    LODWORD(v6) = v10;
    if ( v10 == -1 )
    {
      if ( sourceString )
      {
        v6 = -1LL;
        do
        {
          ++v6;
        }
        while ( sourceString[v6] );
      }
      else
      {
        v6 = 0LL;
      }
      v10 = v6;
    }
    v7 = WindowsCreateString(sourceString, v6, &string);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        260LL,
        (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
        (const char *)(unsigned int)v7,
        (int)sourceString);
    }
    v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, HSTRING))(*(_QWORD *)a3 + 56LL))(
           a3,
           string);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        261LL,
        (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
        (const char *)(unsigned int)v8,
        (int)sourceString);
    }
    WindowsDeleteString(string);
  }
  if ( sourceString )
  {
    CoTaskMemFree((LPVOID)sourceString);
  }
}
