/*
 * XREFs of ?ReportMeetAndChatUsage@MeetAndChatIris@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@W4MeetAndChatUsageType@3456@@Z
 * Callers:
 *     ?ReportMeetAndChatUsage@?$produce@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatManager@3456@@impl@winrt@@UEAAHH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::ReportMeetAndChatUsage$_InitCoro$2
 */

_BYTE *__fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::ReportMeetAndChatUsage(
        __int64 a1,
        _BYTE *a2,
        unsigned int a3)
{
  void *v5; // rax
  int v7; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+E0h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(144LL);
  v7 = 0;
  winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::ReportMeetAndChatUsage__InitCoro_2(
    &v7,
    (__int64)v5,
    a2,
    &v8,
    a1);
  return a2;
}
