/*
 * XREFs of ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     ??1GamingOverlayExperienceManager@@EEAA@XZ
 *     ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?StartWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJXZ
 *     ?WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::StopWorkerWindowMessageThread(
        GamingOverlayExperienceManager *this,
        char a2)
{
  void *v4; // rcx
  const char *v5; // r9
  void *v6; // rcx
  char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (void *)*((_QWORD *)this + 101);
  if ( v4 )
  {
    if ( !SetEvent(v4) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x51D,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        v5);
    }
    *((_QWORD *)this + 101) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 83);
  if ( v6 && a2 )
  {
    LODWORD(v8) = WaitForSingleObject(v6, 0x1388u);
    wil::details::in1diag3::Log_GetLastErrorIfMsg(
      retaddr,
      (void *)0x523,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)((_DWORD)v8 != 0),
      (unsigned __int64)"StopWorkerWindowMessageThread Wait Result: 0x%08X",
      v8);
  }
  *((_QWORD *)this + 79) = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 83,
    0LL);
  return 0LL;
}
