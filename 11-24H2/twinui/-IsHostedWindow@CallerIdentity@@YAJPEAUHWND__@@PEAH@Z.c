/*
 * XREFs of ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18038C0A0
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x180353EF0 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall CallerIdentity::IsHostedWindow(HWND hWnd, _DWORD *a2, int *a3)
{
  HANDLE CurrentProcess; // rax
  HANDLE v6; // rax
  void *v7; // rdi
  DWORD dwProcessId; // [rsp+30h] [rbp-248h] BYREF
  __int64 v10; // [rsp+38h] [rbp-240h] BYREF
  __int64 v11; // [rsp+40h] [rbp-238h] BYREF
  WCHAR ClassName[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0;
  do
  {
    if ( !hWnd )
      break;
    if ( GetClassNameW(hWnd, ClassName, 260) > 0
      && CompareStringOrdinal(ClassName, -1, L"ApplicationHostBridgeWindow", -1, 1) == 2 )
    {
      v10 = 0LL;
      CurrentProcess = GetCurrentProcess();
      if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &v10) && (_DWORD)v10 == 2 )
      {
        dwProcessId = 0;
        if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
        {
          v6 = OpenProcess(0x1000u, 0, dwProcessId);
          v7 = v6;
          if ( v6 )
          {
            v11 = 0LL;
            if ( (unsigned int)GetProcessUIContextInformation(v6, &v11) )
              *a2 = v11 == 2;
            CloseHandle(v7);
          }
        }
      }
      else
      {
        *a2 = 1;
      }
    }
    hWnd = GetWindow(hWnd, 4u);
  }
  while ( !*a2 );
  return 0LL;
}
