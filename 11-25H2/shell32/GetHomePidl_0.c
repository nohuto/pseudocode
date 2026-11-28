/*
 * XREFs of GetHomePidl_0 @ 0x18037BE80
 * Callers:
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x18037C8C4 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x18037CA54 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 * Callees:
 *     atexit @ 0x1802334AC (atexit.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 *     _lambda_942e9a3388422312259443763a93ac4b_::operator() @ 0x18037B2C0 (_lambda_942e9a3388422312259443763a93ac4b_--operator().c)
 */

// Hidden C++ exception states: #wind=1
LPVOID GetHomePidl_0()
{
  if ( dword_180765EF0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180765EF0);
    if ( dword_180765EF0 == -1 )
    {
      lambda_942e9a3388422312259443763a93ac4b_::operator()();
      atexit(GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__);
      Init_thread_footer(&dword_180765EF0);
    }
  }
  return qword_180765EF8;
}
