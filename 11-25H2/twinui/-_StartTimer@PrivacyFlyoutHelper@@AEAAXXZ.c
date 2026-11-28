/*
 * XREFs of ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x18035E328
 * Callers:
 *     _lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_ @ 0x18035D350 (_lambda_2472a1123398615d77aa3ce1504174b5_--_lambda_invoker_cdecl_.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x18035E380 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ @ 0x1800BA44C (-_ComputeNotificationDuration@@YAKXZ.c)
 */

void __fastcall PrivacyFlyoutHelper::_StartTimer(PrivacyFlyoutHelper *this)
{
  int v2; // eax
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 98) = 1;
  v2 = _ComputeNotificationDuration();
  v3 = (_TP_TIMER *)*((_QWORD *)this + 10);
  pftDueTime = (_FILETIME)(-10000LL * (unsigned int)(v2 + 1000));
  SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
}
