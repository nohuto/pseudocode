/*
 * XREFs of ?IsInstallInProgress@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::InstallForCurrentUserAsync$_ResumeCoro$1
 * Callees:
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

char __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::IsInstallInProgress(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *this,
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall ****v3)(_QWORD, __int64 *, __int64 *); // rcx
  char v4; // bl

  v3 = (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))((char *)this + 264);
  v4 = 0;
  if ( *v3 )
  {
    return (unsigned int)winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
                           v3,
                           a2,
                           a3) == 0;
  }
  return v4;
}
