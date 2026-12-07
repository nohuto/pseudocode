/*
 * XREFs of ??0?$produce@URegistrationData@implementation@Shell@Internal@Windows@winrt@@UIRegistrationData@3456@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer@URegistrationData@implementation@Shell@Internal@Windows@winrt@@UIRegistrationData@3456@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce_base@UMeetAndChatInstallStatus@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatInstallStatus@3456@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::Windows::Internal::Shell::IRegistrationData>::produce<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::Windows::Internal::Shell::IRegistrationData>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus,winrt::Windows::Internal::Shell::IMeetAndChatInstallStatus,void>::produce_base<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus,winrt::Windows::Internal::Shell::IMeetAndChatInstallStatus,void>(a1);
  result = v1;
  *v1 = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::Windows::Internal::Shell::IRegistrationData>::`vftable';
  return result;
}
