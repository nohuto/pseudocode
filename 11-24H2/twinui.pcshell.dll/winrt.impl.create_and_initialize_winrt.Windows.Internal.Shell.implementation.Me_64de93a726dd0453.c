/*
 * XREFs of ??$create_and_initialize@UMeetAndChatInstallStatus@implementation@Shell@Internal@Windows@winrt@@W4AsyncStatus@Foundation@56@AEAUMeetAndChatInstallProgress@MeetAndChat@3456@AEAUMeetAndChatInstallResult@MeetAndChat@3456@@impl@winrt@@YAPEAUMeetAndChatInstallStatus@implementation@Shell@Internal@Windows@1@$$QEAW4AsyncStatus@Foundation@61@AEAUMeetAndChatInstallProgress@MeetAndChat@4561@AEAUMeetAndChatInstallResult@MeetAndChat@4561@@Z
 * Callers:
 *     ?TryGetInstallStatus@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AUMeetAndChatInstallStatus@3456@XZ
 * Callees:
 *     ??0?$producers_base@UMeetAndChatInstallStatus@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UMeetAndChatInstallStatus@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

char *__fastcall winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus,enum winrt::Windows::Foundation::AsyncStatus,winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress &,winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int v5; // r9d
  char *v7; // [rsp+48h] [rbp+20h]

  v7 = (char *)operator new(48LL);
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus,std::tuple<winrt::Windows::Internal::Shell::MeetAndChatInstallStatus>>::producers_base<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus,std::tuple<winrt::Windows::Internal::Shell::MeetAndChatInstallStatus>>((_QWORD *)v7 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)v7 + 1) = 1LL;
  *(_QWORD *)v7 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus>::`vftable';
  *((_DWORD *)v7 + 6) = v5;
  *(_QWORD *)(v7 + 28) = *(_QWORD *)a2;
  *((_DWORD *)v7 + 9) = *(_DWORD *)(a2 + 8);
  *((_QWORD *)v7 + 5) = *a3;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)v7 + 5);
  *(_QWORD *)v7 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus>::`vftable';
  return v7;
}
