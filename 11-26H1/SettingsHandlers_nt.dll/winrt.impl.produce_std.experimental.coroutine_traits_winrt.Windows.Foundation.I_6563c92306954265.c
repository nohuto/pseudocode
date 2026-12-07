/*
 * XREFs of ?get_Status@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncInfo@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 */

__int64 __fastcall winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::get_Status(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  _DWORD *v5; // r8

  v3 = a1 + 72;
  if ( !a1 )
  {
    v3 = 96LL;
  }
  v4 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)v3, 2LL, a2);
  *v5 = v4;
  return 0LL;
}
