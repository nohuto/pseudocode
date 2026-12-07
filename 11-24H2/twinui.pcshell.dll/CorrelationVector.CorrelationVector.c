/*
 * XREFs of ??0CorrelationVector@@QEAA@XZ
 * Callers:
 *     ?HideMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXPEAUHWND__@@@Z
 *     ?RegisterFlyoutWindow@ApplicationFlyoutView@@UEAA?AUIInspectable@Foundation@Windows@winrt@@PEAUHWND__@@AEBUhstring@5@@Z
 *     ?ShowMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUShowShellViewRequestedEventArgs@3UI@WindowsUdk@6@W4LaunchSource@MeetAndChatTelemetry@@@Z
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??2@YAPEAX_K@Z
 */

CorrelationVector *__fastcall CorrelationVector::CorrelationVector(CorrelationVector *this)
{
  void *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(144LL);
  *(_QWORD *)this = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v3);
  return this;
}
