/*
 * XREFs of ?SubscribeToCriticalNotificationWnf@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnShellReady@CToastCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CToastCenterExperienceManager::SubscribeToCriticalNotificationWnf(PWNF_USER_SUBSCRIPTION *this)
{
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = RtlSubscribeWnfStateChangeNotification(
         this + 45,
         WNF_SHEL_NOTIFICATIONS_CRITICAL,
         0,
         CToastCenterExperienceManager::CriticalNotificationStateChangedCallback,
         this,
         0LL,
         0,
         1u);
  v2 = v1 | 0x10000000;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1105LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)v2);
  }
  return v2;
}
