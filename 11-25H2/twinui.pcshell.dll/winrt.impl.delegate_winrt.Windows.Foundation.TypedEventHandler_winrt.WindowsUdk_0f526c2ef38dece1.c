/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UConversationEndedEventArgs@2345@@Foundation@Windows@winrt@@V_lambda_09c5b033c8bf00b5a6b50fd3330586fc_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R?$_Func_class@XW4StorePromptResult@@_N@std@@QEBAXW4StorePromptResult@@_N@Z
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs>,_lambda_09c5b033c8bf00b5a6b50fd3330586fc_>::Invoke(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( !*(_BYTE *)(v2 + 768) && *(_QWORD *)(v2 + 760) )
    {
      std::_Func_class<void,enum StorePromptResult,bool>::operator()(v2 + 704, 2, 0);
      std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
        *(_QWORD *)(a1 + 16) + 704LL,
        v3);
    }
    v5 = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 696LL), &v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v5);
    *(_BYTE *)(*(_QWORD *)(a1 + 16) + 768LL) = 0;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
