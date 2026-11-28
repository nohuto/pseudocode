/*
 * XREFs of __report_rangecheckfailure @ 0x140066568
 * Callers:
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140081338 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 * Callees:
 *     __report_securityfailure @ 0x140066584 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
