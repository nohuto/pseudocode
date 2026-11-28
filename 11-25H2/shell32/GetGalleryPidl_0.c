/*
 * XREFs of GetGalleryPidl_0 @ 0x18037BE10
 * Callers:
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x18037C8C4 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x18037CA54 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 * Callees:
 *     atexit @ 0x1802334AC (atexit.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 *     _lambda_517a1062e721215f515cfc36043a6b0b_::operator() @ 0x18037B10C (_lambda_517a1062e721215f515cfc36043a6b0b_--operator().c)
 */

// Hidden C++ exception states: #wind=1
LPVOID GetGalleryPidl_0()
{
  if ( dword_180765EE0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180765EE0);
    if ( dword_180765EE0 == -1 )
    {
      lambda_517a1062e721215f515cfc36043a6b0b_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0);
      Init_thread_footer(&dword_180765EE0);
    }
  }
  return qword_180765EE8;
}
