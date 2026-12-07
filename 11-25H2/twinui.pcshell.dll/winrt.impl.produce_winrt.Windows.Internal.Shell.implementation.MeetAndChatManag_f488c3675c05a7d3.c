/*
 * XREFs of ?SetIconBadge@?$produce@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatManager@3456@@impl@winrt@@UEAAHIPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIconBadge@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager,winrt::Windows::Internal::Shell::IMeetAndChatManager>::SetIconBadge(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::SetIconBadge(
    (winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *)((a1 - 8) & -(__int64)(a1 != 0)),
    a2,
    (const struct winrt::hstring *)&v5,
    a4);
  return 0LL;
}
