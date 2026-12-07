/*
 * XREFs of ?Increment@CorrelationVector@@QEAAAEBV1@XZ
 * Callers:
 *     ?EnsureWindow@ApplicationFlyoutView@@AEAAPEAUHWND__@@_JAEBVCorrelationVector@@@Z
 *     ?LaunchUriWithCv@ProtocolLauncher@Utils@@QEAAXPEBG_JAEBVCorrelationVector@@@Z
 *     ?ShowMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUShowShellViewRequestedEventArgs@3UI@WindowsUdk@6@W4LaunchSource@MeetAndChatTelemetry@@@Z
 *     ApplicationFlyoutView::Show$_ResumeCoro$1
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     __security_check_cookie
 */

TraceLoggingCorrelationVector **__fastcall CorrelationVector::Increment(TraceLoggingCorrelationVector **this)
{
  TraceLoggingCorrelationVector *v1; // rbx
  unsigned __int64 v3; // rax
  struct TraceLoggingCorrelationVector *v4; // rax
  TraceLoggingCorrelationVector *v5; // rcx
  char Str[144]; // [rsp+20h] [rbp-A8h] BYREF

  v1 = *this;
  v3 = TraceLoggingCorrelationVector::IncrementImpl(*this);
  TraceLoggingCorrelationVector::ToStringImpl(v1, v3, Str);
  v4 = TraceLoggingCorrelationVector::Set(Str, 0);
  v5 = *this;
  *this = v4;
  if ( v5 )
  {
    operator delete(v5, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
