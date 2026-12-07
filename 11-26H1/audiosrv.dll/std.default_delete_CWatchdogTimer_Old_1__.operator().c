/*
 * XREFs of ??R?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@QEBAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 * Callers:
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 * Callees:
 *     ??1?$CWatchdogTimer_Old@$00@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<CWatchdogTimer_Old<1>>::operator()(__int64 a1, void *a2)
{
  if ( a2 )
  {
    CWatchdogTimer_Old<1>::~CWatchdogTimer_Old<1>((__int64)a2);
    operator delete(a2, (const struct std::nothrow_t *)0x38);
  }
}
