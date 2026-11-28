/*
 * XREFs of ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x18023DDE0
 * Callers:
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x18023DFB8 (-IsRunning@Accommodation@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1802760B0 (_alloca_probe.c)
 */

__int64 __fastcall Accommodation::FindProcess(const unsigned __int16 *a1, void **a2)
{
  DWORD v2; // ebx
  DWORD CurrentProcessId; // eax
  DWORD v6; // r15d
  DWORD i; // edi
  DWORD v8; // r8d
  HANDLE v9; // rax
  void *v10; // rsi
  DWORD cbNeeded; // [rsp+20h] [rbp-E0h] BYREF
  DWORD pSessionId; // [rsp+24h] [rbp-DCh] BYREF
  DWORD v14; // [rsp+28h] [rbp-D8h] BYREF
  DWORD v15; // [rsp+2Ch] [rbp-D4h] BYREF
  HMODULE hModule; // [rsp+30h] [rbp-D0h] BYREF
  DWORD idProcess[2048]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR BaseName[264]; // [rsp+2040h] [rbp+1F40h] BYREF

  v2 = 0;
  *a2 = 0LL;
  cbNeeded = 0;
  if ( !K32EnumProcesses(idProcess, 0x2000u, &cbNeeded) )
    return 0LL;
  cbNeeded >>= 2;
  if ( cbNeeded > 0x800 )
    cbNeeded = 2048;
  CurrentProcessId = GetCurrentProcessId();
  pSessionId = 0;
  v6 = CurrentProcessId;
  if ( !ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
    return 0LL;
  for ( i = 0; i < cbNeeded; ++i )
  {
    v14 = 0;
    if ( ProcessIdToSessionId(idProcess[i], &v14) )
    {
      if ( v14 == pSessionId )
      {
        v8 = idProcess[i];
        if ( v6 != v8 )
        {
          v9 = OpenProcess(0x410u, 0, v8);
          v10 = v9;
          if ( v9 )
          {
            hModule = 0LL;
            v15 = 0;
            if ( K32EnumProcessModules(v9, &hModule, 8u, &v15)
              && K32GetModuleBaseNameW(v10, hModule, BaseName, 0x104u)
              && !_o__wcsicmp((const wchar_t *)BaseName, a1) )
            {
              v2 = idProcess[i];
              *a2 = v10;
              return v2;
            }
            CloseHandle(v10);
          }
        }
      }
    }
  }
  return v2;
}
