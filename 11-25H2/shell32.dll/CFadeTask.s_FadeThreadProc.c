/*
 * XREFs of ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoFade@CFadeTask@@AEAAXXZ
 *     ?Release@CFadeTask@@UEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CFadeTask::s_FadeThreadProc(HWND *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_MenuBand_FadeTaskThread_Start,
      a3,
      1u,
      &v7);
  }
  CFadeTask::_DoFade(lpThreadParameter);
  CFadeTask::Release((CFadeTask *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_MenuBand_FadeTaskThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
