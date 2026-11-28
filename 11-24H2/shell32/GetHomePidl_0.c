/*
 * XREFs of GetHomePidl_0 @ 0x180374790
 * Callers:
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x1803751F4 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x180375384 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 * Callees:
 *     atexit @ 0x180236BFC (atexit.c)
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 *     _lambda_942e9a3388422312259443763a93ac4b_::operator() @ 0x180373BC8 (_lambda_942e9a3388422312259443763a93ac4b_--operator().c)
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
