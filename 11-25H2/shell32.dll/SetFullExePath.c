/*
 * XREFs of ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z
 * Callers:
 *     Shell_NotifyIconW
 * Callees:
 *     ?SHExePathFromPid@@YAJKPEAGI@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     EncodeCommonRelativePath
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall SetFullExePath(HWND a1, unsigned __int16 *a2)
{
  int v4; // eax
  bool v5; // sf
  WCHAR *v6; // rdx
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath; // [rsp+30h] [rbp-1068h] BYREF
  _BYTE v12[4174]; // [rsp+32h] [rbp-1066h] BYREF

  memset_0(v12, 0, 0x1046uLL);
  dwProcessId[0] = 0;
  pszPath = 0;
  if ( GetWindowThreadProcessId(a1, dwProcessId) )
  {
    v4 = SHExePathFromPid(dwProcessId[0], &pszPath);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError < 0;
    if ( LastError <= 0 )
    {
      goto LABEL_4;
    }
    v4 = (unsigned __int16)LastError | 0x80070000;
  }
  v5 = v4 < 0;
LABEL_4:
  if ( v5 )
  {
    CurrentProcessId = GetCurrentProcessId();
    if ( (int)SHExePathFromPid(CurrentProcessId, &pszPath) < 0 )
    {
      return 2147500037LL;
    }
  }
  if ( !PathIsNetworkPathW(&pszPath) && !GetLongPathNameW(&pszPath, &pszPath, 0x824u) )
  {
    ResultFromKnownLastError();
  }
  EncodeCommonRelativePath(a2, v6, &pszPath);
  return 0LL;
}
