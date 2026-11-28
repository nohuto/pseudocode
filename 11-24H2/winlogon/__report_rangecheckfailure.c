/*
 * XREFs of __report_rangecheckfailure @ 0x1400662E8
 * Callers:
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x1400810B8 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 * Callees:
 *     __report_securityfailure @ 0x140066304 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
