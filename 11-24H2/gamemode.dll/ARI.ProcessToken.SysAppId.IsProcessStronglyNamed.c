/*
 * XREFs of ?IsProcessStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z
 * Callers:
 *     ReleaseExclusiveCpuSets
 * Callees:
 *     ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::IsProcessStronglyNamed(HANDLE ProcessHandle, _BYTE *a2, bool *a3)
{
  bool *v5; // r8
  DWORD LastError; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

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
  LastError = ARI::ProcessToken::SysAppId::IsStronglyNamed(TokenHandle, a2, v5);
  if ( TokenHandle != (HANDLE)-4LL )
  {
    CloseHandle(TokenHandle);
  }
  return LastError;
}
