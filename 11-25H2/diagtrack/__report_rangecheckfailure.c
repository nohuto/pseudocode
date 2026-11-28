/*
 * XREFs of __report_rangecheckfailure @ 0x18019AAF8
 * Callers:
 *     inflate_table @ 0x180171030 (inflate_table.c)
 * Callees:
 *     __report_securityfailure @ 0x18019AB14 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
