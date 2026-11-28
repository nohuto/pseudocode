/*
 * XREFs of ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x18001C14C
 * Callers:
 *     Shell_NotifyIconW @ 0x180187E90 (Shell_NotifyIconW.c)
 * Callees:
 *     EncodeCommonRelativePath @ 0x18001C28C (EncodeCommonRelativePath.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x18001DB10 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall SetFullExePath(HWND a1, unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  signed int v5; // eax
  bool v6; // sf
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  unsigned int v10; // r8d
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath; // [rsp+30h] [rbp-1068h] BYREF
  _BYTE v13[4174]; // [rsp+32h] [rbp-1066h] BYREF

  memset_0(v13, 0, 0x1046uLL);
  dwProcessId[0] = 0;
  pszPath = 0;
  if ( GetWindowThreadProcessId(a1, dwProcessId) )
  {
    v5 = SHExePathFromPid(dwProcessId[0], &pszPath, v4);
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_4;
    v5 = (unsigned __int16)LastError | 0x80070000;
  }
  v6 = v5 < 0;
LABEL_4:
  if ( v6 )
  {
    CurrentProcessId = GetCurrentProcessId();
    if ( (int)SHExePathFromPid(CurrentProcessId, &pszPath, v10) < 0 )
      return 2147500037LL;
  }
  if ( !PathIsNetworkPathW(&pszPath) && !GetLongPathNameW(&pszPath, &pszPath, 0x824u) )
    ResultFromKnownLastError();
  EncodeCommonRelativePath(a2);
  return 0LL;
}
