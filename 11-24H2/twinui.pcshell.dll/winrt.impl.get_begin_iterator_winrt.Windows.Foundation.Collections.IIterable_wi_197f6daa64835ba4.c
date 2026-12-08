/*
 * XREFs of ??$get_begin_iterator@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@1@AEBU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@3451@@Z
 * Callers:
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 * Callees:
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::impl::get_begin_iterator<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rbx
  signed int v4; // eax
  __int64 v5; // r8
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  char v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
    (RTL_SRWLOCK *)a2,
    (RECT *)&v10);
  v9 = 0;
  v7 = 0;
  v8 = 0LL;
  v3 = v10;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 56LL))(v10, &v9);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4, &v7, v5);
  }
  if ( v9 )
  {
    *a1 = v3;
  }
  else
  {
    *a1 = 0LL;
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
  }
  return a1;
}
