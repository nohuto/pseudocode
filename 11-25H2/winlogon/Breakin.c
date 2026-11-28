/*
 * XREFs of Breakin @ 0x1400A4814
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140073870 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

int Breakin()
{
  HANDLE v0; // rax
  void *v1; // rdi
  HMODULE ModuleHandleW; // rax
  DWORD (__cdecl *ProcAddress)(LPVOID); // rax
  HANDLE v4; // rax
  void *v5; // rbx
  DWORD ThreadId; // [rsp+50h] [rbp+8h] BYREF

  ThreadId = 0;
  v0 = OpenProcess(0x43Au, 0, g_BreakinProcessId);
  v1 = v0;
  if ( v0 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW )
    {
      ProcAddress = (DWORD (__cdecl *)(LPVOID))GetProcAddress(ModuleHandleW, "DbgBreakPoint");
      if ( ProcAddress )
      {
        v4 = CreateRemoteThread(v1, 0LL, 0x8000uLL, ProcAddress, 0LL, 4u, &ThreadId);
        v5 = v4;
        if ( v4 )
        {
          SetThreadPriority(v4, 2);
          ResumeThread(v5);
          CloseHandle(v5);
        }
      }
    }
    LODWORD(v0) = CloseHandle(v1);
  }
  return (int)v0;
}
