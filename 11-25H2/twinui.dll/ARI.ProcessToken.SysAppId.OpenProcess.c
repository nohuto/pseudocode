/*
 * XREFs of ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::OpenProcess(
        HANDLE ProcessHandle,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v7; // r9
  DWORD LastError; // ebx
  HANDLE TokenHandle; // [rsp+48h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  if ( ProcessHandle == GetCurrentProcess() )
  {
    TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      return LastError;
    }
  }
  LastError = ARI::ProcessToken::SysAppId::Open(TokenHandle, a2, a3, v7);
  if ( TokenHandle != (HANDLE)-4LL )
  {
    CloseHandle(TokenHandle);
  }
  return LastError;
}
