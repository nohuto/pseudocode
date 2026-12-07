/*
 * XREFs of ??0?$produce@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@UIProcessInfoChangedEventArgs@3456@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@UIProcessInfoChangedEventArgs@3456@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce_base@UMeetAndChatInstallStatus@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatInstallStatus@3456@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,winrt::Windows::Internal::Shell::IProcessInfoChangedEventArgs>::produce<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,winrt::Windows::Internal::Shell::IProcessInfoChangedEventArgs>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus,winrt::Windows::Internal::Shell::IMeetAndChatInstallStatus,void>::produce_base<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus,winrt::Windows::Internal::Shell::IMeetAndChatInstallStatus,void>(a1);
  result = v1;
  *v1 = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,winrt::Windows::Internal::Shell::IProcessInfoChangedEventArgs>::`vftable';
  return result;
}
