/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x18000CA08
 * Callers:
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x1802A9CE0 (-SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_a34023e0d22cdd603e4bfb522cb80191___ @ 0x1802B8270 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_a34023e0d22cdd603e4bfb522cb80191___.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x180300D20 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x180156CD8 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        PVOID pv,
        HWND hWnd,
        struct CCrashDetector::CHandler *a3)
{
  struct CCrashDetector::CHandler *v5; // rbx
  int Error; // edi
  DWORD WindowThreadProcessId; // esi
  HANDLE v8; // rax
  int started; // eax
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  struct CCrashDetector::CHandler *v12; // [rsp+50h] [rbp+18h]

  v5 = a3;
  v12 = a3;
  if ( *((_QWORD *)pv + 2) )
  {
    Error = -2147418113;
  }
  else
  {
    dwProcessId = 0;
    WindowThreadProcessId = GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v8 = OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v8 )
      {
        v5 = 0LL;
        v12 = 0LL;
        started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, v8, a3);
      }
      else
      {
        started = ResultFromKnownLastError();
      }
      Error = started;
    }
  }
  if ( v5 )
    (**(void (__fastcall ***)(struct CCrashDetector::CHandler *, __int64))v5)(v5, 1LL);
  return (unsigned int)Error;
}
