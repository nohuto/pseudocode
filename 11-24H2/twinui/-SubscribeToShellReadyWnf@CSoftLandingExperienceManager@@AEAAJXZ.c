/*
 * XREFs of ?SubscribeToShellReadyWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180033BCC
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180034350 (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SubscribeToShellReadyWnf(PVOID *this)
{
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = RtlSubscribeWnfStateChangeNotification(
         this + 41,
         WNF_SHEL_LOGON_COMPLETE,
         0,
         CSoftLandingExperienceManager::ShellReadyCallback,
         this,
         0LL,
         0,
         1u);
  v2 = v1 | 0x10000000;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29C,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)v2);
  return v2;
}
