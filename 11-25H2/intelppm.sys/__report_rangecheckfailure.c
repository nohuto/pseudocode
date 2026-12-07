/*
 * XREFs of __report_rangecheckfailure
 * Callers:
 *     GetHwDebugRegisters
 *     GetHwDebugRegistersV1
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
