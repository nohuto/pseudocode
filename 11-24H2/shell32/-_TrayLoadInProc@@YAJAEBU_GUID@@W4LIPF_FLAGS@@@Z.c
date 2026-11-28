/*
 * XREFs of ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180089A44
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800895E0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     SHEnableServiceObject @ 0x1801AB8C0 (SHEnableServiceObject.c)
 *     _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x18022E0D4 (_lambda_7cd3dcf5cc33d49e298dd54e085e01d3_--operator().c)
 *     wil::details::ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___::_ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___ @ 0x1802314EC (wil--details--ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___--_ScopeExitFn__lambda_b214.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _TrayLoadInProc(__int128 *a1, int a2)
{
  unsigned int v4; // ebx
  HWND WindowW; // rax
  HWND v6; // rdi
  __int128 v7; // xmm0
  HANDLE v8; // rbx
  DWORD CurrentProcessId; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-48h] BYREF
  __int128 pvData; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]

  v4 = -2147023834;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  v6 = WindowW;
  if ( WindowW )
  {
    v7 = *a1;
    dwProcessId = 0;
    v13 = a2;
    pvData = v7;
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    v8 = SHAllocShared(&pvData, 0x14u, dwProcessId);
    if ( v8 )
    {
      CurrentProcessId = GetCurrentProcessId();
      if ( PostMessageW(v6, 0x4EEu, CurrentProcessId, (LPARAM)v8) )
      {
        return 0;
      }
      else
      {
        SHFreeShared(v8, dwProcessId);
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
