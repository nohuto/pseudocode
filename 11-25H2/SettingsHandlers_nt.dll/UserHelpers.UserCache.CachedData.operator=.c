/*
 * XREFs of ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z
 * Callers:
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ
 *     ?OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z
 *     ?OnUserRemoved@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z
 * Callees:
 *     ??4?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ
 */

__int64 __fastcall UserHelpers::UserCache::CachedData::operator=(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rsi

  if ( a1 != a2 )
  {
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      (_QWORD *)a1,
      (__int64 *)a2);
  }
  v4 = (_OWORD *)(a2 + 16);
  if ( a1 + 16 != a2 + 16 )
  {
    std::wstring::_Tidy_deallocate(a1 + 16);
    *(_OWORD *)(a1 + 16) = *v4;
    *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 40) = 7LL;
    *(_WORD *)v4 = 0;
  }
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>>::operator=(
    (__int64 *)(a1 + 48),
    (__int64 *)(a2 + 48));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::operator=(
    (HSTRING *)(a1 + 64),
    (HSTRING *)(a2 + 64));
  return a1;
}
