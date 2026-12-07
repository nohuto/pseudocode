/*
 * XREFs of GetHomePidl_0
 * Callers:
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_942e9a3388422312259443763a93ac4b_::operator()
 *     atexit
 */

// Hidden C++ exception states: #wind=1
LPVOID GetHomePidl_0()
{
  if ( dword_18074AA20 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18074AA20);
    if ( dword_18074AA20 == -1 )
    {
      lambda_942e9a3388422312259443763a93ac4b_::operator()();
      atexit(GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__);
      Init_thread_footer(&dword_18074AA20);
    }
  }
  return qword_18074AA28;
}
