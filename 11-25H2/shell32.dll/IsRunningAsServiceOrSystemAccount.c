/*
 * XREFs of ?IsRunningAsServiceOrSystemAccount@@YA_NXZ
 * Callers:
 *     ?Init@CInstClassFactory@@QEAAJXZ
 * Callees:
 *     ??R_lambda_83af55181e88ac84b5948817303a9966_@@QEBA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
char IsRunningAsServiceOrSystemAccount(void)
{
  if ( __TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                              + (unsigned int)tls_index)
                                                                            + 16LL) )
  {
    Init_thread_header(&__TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA);
    if ( __TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA == -1 )
    {
      `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount = _lambda_83af55181e88ac84b5948817303a9966_::operator()();
      Init_thread_footer(&__TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA);
    }
  }
  return `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount;
}
