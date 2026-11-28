/*
 * XREFs of GetGalleryPidl_0 @ 0x180374720
 * Callers:
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x1803751F4 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x180375384 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 * Callees:
 *     atexit @ 0x180236BFC (atexit.c)
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 *     _lambda_517a1062e721215f515cfc36043a6b0b_::operator() @ 0x180373B38 (_lambda_517a1062e721215f515cfc36043a6b0b_--operator().c)
 */

// Hidden C++ exception states: #wind=1
LPVOID GetGalleryPidl_0()
{
  if ( dword_18074AA10 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18074AA10);
    if ( dword_18074AA10 == -1 )
    {
      lambda_517a1062e721215f515cfc36043a6b0b_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0);
      Init_thread_footer(&dword_18074AA10);
    }
  }
  return qword_18074AA18;
}
