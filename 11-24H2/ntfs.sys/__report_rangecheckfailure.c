/*
 * XREFs of __report_rangecheckfailure
 * Callers:
 *     NtfsCreateIndex
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
