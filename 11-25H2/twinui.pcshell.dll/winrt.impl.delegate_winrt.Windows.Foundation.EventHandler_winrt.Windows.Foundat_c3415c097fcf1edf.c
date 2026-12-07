/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_289608ebd987c5b0415ede5abb718d2d___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?OnLightDismissRequested@UnderlayInstance@@AEAA?AUfire_and_forget@winrt@@U?$weak_ref@ULightDismissWatcher@@@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_289608ebd987c5b0415ede5abb718d2d___::Invoke(
        __int64 a1)
{
  __int64 v1; // r11
  __int64 v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(a1 + 16, &v4);
  if ( v4 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    v7 = v2;
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    }
    UnderlayInstance::OnLightDismissRequested(v4, &v6, &v7);
  }
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  return 0LL;
}
