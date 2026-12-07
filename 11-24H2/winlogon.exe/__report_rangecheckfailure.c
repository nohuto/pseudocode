/*
 * XREFs of __report_rangecheckfailure
 * Callers:
 *     ?ReadSysProcsFromRegistry@@YAXXZ
 * Callees:
 *     __report_securityfailure
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8u);
}
