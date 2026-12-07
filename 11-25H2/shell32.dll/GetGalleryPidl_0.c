/*
 * XREFs of GetGalleryPidl_0
 * Callers:
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_517a1062e721215f515cfc36043a6b0b_::operator()
 *     atexit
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
