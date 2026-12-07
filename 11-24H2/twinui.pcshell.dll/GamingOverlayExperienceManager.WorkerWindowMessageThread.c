/*
 * XREFs of ?WorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAKPEAXPEAUHWND__@@@Z
 * Callers:
 *     ?StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CAKPEAX@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall GamingOverlayExperienceManager::WorkerWindowMessageThread(
        GamingOverlayExperienceManager *this,
        void *a2,
        HWND a3)
{
  DWORD v4; // eax
  DWORD v5; // eax
  DWORD v6; // eax
  const char *v7; // r9
  const char *v8; // r9
  HANDLE pHandles; // [rsp+30h] [rbp-48h] BYREF
  MSG Msg; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  pHandles = a2;
  while ( 1 )
  {
    v4 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( !v4 )
    {
      break;
    }
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 191;
      if ( v6 && v6 != 66 )
      {
        break;
      }
    }
    else
    {
      memset(&Msg, 0, sizeof(Msg));
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
  }
  if ( !CloseHandle(pHandles) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x318,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      v7);
  }
  if ( !DestroyWindow(a3) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x319,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      v8);
  }
  return 0LL;
}
