/*
 * XREFs of ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800D78F8
 * Callers:
 *     SHGetThreadUndoManager @ 0x18003CA60 (SHGetThreadUndoManager.c)
 *     SHCreateLocalServer @ 0x1800D7850 (SHCreateLocalServer.c)
 *     SHCreateLocalServerRunDll @ 0x1801CA550 (SHCreateLocalServerRunDll.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ?_LocalServerThread@@YAKPEAX@Z @ 0x1800F0B90 (-_LocalServerThread@@YAKPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1804C2B24 (-_SetThreadID@@YAKPEAX@Z.c)
 */

void __fastcall _CreateDesktopLocalServer(const struct _GUID *a1, int a2)
{
  GUID **v3; // r8
  int i; // edi
  __int64 v5; // rax
  HWND ShellWindow; // rax
  _DWORD *v7; // rax
  void *v8; // rbx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v3 = off_180741D90;
  for ( i = 0; (unsigned __int64)i < 0x15; ++i )
  {
    v5 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&(*v3)->Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&(*v3)->Data1 )
      v5 = *(_QWORD *)a1->Data4 - *(_QWORD *)(*v3)->Data4;
    if ( !v5 )
    {
      ShellWindow = GetShellWindow();
      if ( ShellWindow && (dwResult = 0LL, SendMessageTimeoutW(ShellWindow, 0x418u, 1uLL, i, 3u, 0x2710u, &dwResult)) )
      {
        if ( !a2 || dwResult )
          return;
      }
      else if ( !a2 )
      {
        return;
      }
      v7 = LocalAlloc(0x40u, 0x20uLL);
      v8 = v7;
      if ( v7 )
      {
        *v7 = i;
        if ( LOBYTE(off_180741D90[3 * i + 2]) )
          CoInitializeEx(0LL, 4u);
        else
          SHCoInitialize();
        _SetThreadID(v8);
        _LocalServerThread(v8);
        CoUninitialize();
      }
      return;
    }
    v3 += 3;
  }
}
