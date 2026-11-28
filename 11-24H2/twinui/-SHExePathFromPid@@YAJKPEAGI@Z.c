/*
 * XREFs of ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x18021D1E0
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x18021D4B0 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C33C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall SHExePathFromPid(DWORD dwProcessId, char *a2)
{
  HANDLE v3; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  signed int LastError; // eax
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  *(_WORD *)a2 = 0;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  v4 = v3;
  if ( v3 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW(v3, 0, ExeName, dwSize) )
      v5 = StringCchCopyW(a2, 260LL, (char *)ExeName);
    else
      v5 = -2147467259;
    CloseHandle(v4);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v5;
}
