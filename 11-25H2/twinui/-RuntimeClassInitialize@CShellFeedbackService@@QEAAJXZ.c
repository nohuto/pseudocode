/*
 * XREFs of ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x1800C4C80
 * Callers:
 *     ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180219C50 (--$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     _Init_thread_footer @ 0x180112AE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112B50 (_Init_thread_header.c)
 */

__int64 __fastcall CShellFeedbackService::RuntimeClassInitialize(CShellFeedbackService *this)
{
  if ( dword_1804D4070 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804D4070);
    if ( dword_1804D4070 == -1 )
    {
      xmmword_1804D2830 = IID_IFeedbackHubAppInfo;
      xmmword_1804D2840 = 0LL;
      Init_thread_footer(&dword_1804D4070);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CShellFeedbackService *)((char *)this + 24),
           (__int64)&xmmword_1804D2830,
           1uLL);
}
