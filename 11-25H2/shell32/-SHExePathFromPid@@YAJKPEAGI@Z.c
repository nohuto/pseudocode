/*
 * XREFs of ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x18001DB10
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x18001C14C (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall SHExePathFromPid(DWORD dwProcessId, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  HANDLE v3; // rax
  void *v4; // rdi
  __int64 v5; // rcx
  char *v6; // rdx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  unsigned int v9; // ebx
  signed int LastError; // eax
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = a2;
  *a2 = 0;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  v4 = v3;
  if ( v3 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW(v3, 0, ExeName, dwSize) )
    {
      v5 = 2084LL;
      v6 = (char *)((char *)ExeName - (char *)v2);
      do
      {
        if ( v5 == -2147481562 )
          break;
        v7 = *(unsigned __int16 *)((char *)v2 + (_QWORD)v6);
        if ( !v7 )
          break;
        *v2++ = v7;
        --v5;
      }
      while ( v5 );
      v8 = v2 - 1;
      if ( v5 )
        v8 = v2;
      v9 = v5 == 0 ? 0x8007007A : 0;
      *v8 = 0;
    }
    else
    {
      v9 = -2147467259;
    }
    CloseHandle(v4);
  }
  else
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v9;
}
