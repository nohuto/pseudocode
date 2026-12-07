/*
 * XREFs of HalpPowerEarlyRestore
 * Callers:
 *     <none>
 * Callees:
 *     HalpReenableAcpi
 */

__int64 __fastcall HalpPowerEarlyRestore(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 1 )
    {
      return HalpReenableAcpi(a1);
    }
  }
  else
  {
    HalpDmaHibernateAdaptersLock = 0LL;
    HalpDmaShadowDumpAdaptersLock = 0LL;
    HalpTimerWatchdogStopCount = 0;
  }
  return result;
}
