/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_719c6fc4777a9aaaa6831932c9ad5532_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800E7190
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentSleepTime@TestExpirationTimer@details@tip2@@AEBAI_J@Z @ 0x1800E7208 (-GetCurrentSleepTime@TestExpirationTimer@details@tip2@@AEBAI_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _lambda_719c6fc4777a9aaaa6831932c9ad5532_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PTP_TIMER *a2,
        PTP_TIMER a3)
{
  unsigned int CurrentSleepTime; // eax
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp+10h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  CurrentSleepTime = tip2::details::TestExpirationTimer::GetCurrentSleepTime(
                       (tip2::details::TestExpirationTimer *)a2,
                       PerformanceCounter.QuadPart);
  if ( ((unsigned __int8 (__fastcall *)(_QWORD))a2[6])(CurrentSleepTime) )
  {
    a2[4] = (PTP_TIMER)PerformanceCounter.QuadPart;
  }
  else
  {
    TpSetTimer(a2[3], 0LL, 0, 0);
    a2[4] = 0LL;
    *((_BYTE *)a2 + 8) = 0;
  }
}
