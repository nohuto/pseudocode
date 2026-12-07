/*
 * XREFs of ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CShellFeedbackService::RuntimeClassInitialize(CShellFeedbackService *this)
{
  if ( dword_1804D30F8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804D30F8);
    if ( dword_1804D30F8 == -1 )
    {
      xmmword_1804D18C0 = IID_IFeedbackHubAppInfo;
      xmmword_1804D18D0 = 0LL;
      Init_thread_footer(&dword_1804D30F8);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CShellFeedbackService *)((char *)this + 24),
           (__int64)&xmmword_1804D18C0,
           1uLL);
}
