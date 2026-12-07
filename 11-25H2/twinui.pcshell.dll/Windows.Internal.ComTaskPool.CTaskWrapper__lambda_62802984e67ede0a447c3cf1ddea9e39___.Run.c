/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::Run(
        __int64 a1)
{
  BYTE *v1; // r9
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (BYTE *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) > 7uLL )
  {
    v1 = *(BYTE **)v1;
  }
  v2 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Start", L"LaunchSessionId", v1);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      753LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v2);
  }
}
