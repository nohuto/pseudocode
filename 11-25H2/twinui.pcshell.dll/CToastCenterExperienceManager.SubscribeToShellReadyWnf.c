/*
 * XREFs of ?SubscribeToShellReadyWnf@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CToastCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CToastCenterExperienceManager::SubscribeToShellReadyWnf(PWNF_USER_SUBSCRIPTION *this)
{
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = RtlSubscribeWnfStateChangeNotification(
         this + 46,
         WNF_SHEL_SESSION_LOGON_COMPLETE,
         0,
         CToastCenterExperienceManager::ShellReadyCallback,
         this,
         0LL,
         0,
         1u);
  v2 = v1 | 0x10000000;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1063LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)v2);
  }
  return v2;
}
