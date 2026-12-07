/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::ReportMeetAndChatUsage$_InitCoro$2
 * Callers:
 *     ?ReportMeetAndChatUsage@MeetAndChatIris@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@W4MeetAndChatUsageType@3456@@Z
 * Callees:
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::ReportMeetAndChatUsage$_ResumeCoro$1
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::ReportMeetAndChatUsage__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        unsigned int *a4,
        __int64 a5)
{
  const char *v5; // r9

  v5 = (const char *)*a4;
  *(_QWORD *)(a2 + 113) = a5;
  *(_DWORD *)(a2 + 121) = (_DWORD)v5;
  *(_QWORD *)a2 = winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::ReportMeetAndChatUsage__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 112) = 0;
  winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::ReportMeetAndChatUsage__ResumeCoro_1(
    a2,
    a2,
    (__int64)a3,
    v5);
}
