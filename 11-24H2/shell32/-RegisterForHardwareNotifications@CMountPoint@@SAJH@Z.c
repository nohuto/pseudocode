/*
 * XREFs of ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x1805B14DC
 * Callers:
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1805B26B8 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::RegisterForHardwareNotifications()
{
  DWORD v0; // ebx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  HANDLE v5; // rax
  void *v6; // rdi
  DWORD ExitCode; // [rsp+30h] [rbp-18h] BYREF
  DWORD ThreadId; // [rsp+34h] [rbp-14h] BYREF

  v0 = 1;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v1) + 256) == -1 )
    {
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1344) )
      {
        ThreadId = 0;
        v0 = -2147467259;
        v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
        v5 = CreateThread(0LL, 0LL, CMountPoint::_RegisterThreadProc, *(LPVOID *)(v4 + 1344), 0, &ThreadId);
        v6 = v5;
        if ( v5 )
        {
          if ( WaitForSingleObject(v5, 0xFFFFFFFF) != -1 )
          {
            ExitCode = 0;
            if ( GetExitCodeThread(v6, &ExitCode) )
              v0 = ExitCode;
          }
          CloseHandle(v6);
        }
      }
    }
  }
  return v0;
}
