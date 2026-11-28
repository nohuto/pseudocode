/*
 * XREFs of ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x1801ED18C
 * Callers:
 *     ?Init@CInstClassFactory@@QEAAJXZ @ 0x180055F4C (-Init@CInstClassFactory@@QEAAJXZ.c)
 * Callees:
 *     ??R_lambda_83af55181e88ac84b5948817303a9966_@@QEBA@XZ @ 0x1801ED1F4 (--R_lambda_83af55181e88ac84b5948817303a9966_@@QEBA@XZ.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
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
