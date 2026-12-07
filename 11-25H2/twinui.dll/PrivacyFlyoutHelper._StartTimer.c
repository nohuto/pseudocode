/*
 * XREFs of ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ
 * Callers:
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 *     _lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ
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
