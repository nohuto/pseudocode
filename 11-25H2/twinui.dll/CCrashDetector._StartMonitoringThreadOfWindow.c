/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z
 * Callers:
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_a34023e0d22cdd603e4bfb522cb80191___
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        char *pv,
        HWND hWnd,
        struct CCrashDetector::CHandler *a3)
{
  struct CCrashDetector::CHandler *v5; // rbx
  signed int Error; // edi
  DWORD WindowThreadProcessId; // esi
  HANDLE v8; // rax
  signed int started; // eax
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
  {
    (**(void (__fastcall ***)(struct CCrashDetector::CHandler *, __int64))v5)(v5, 1LL);
  }
  return (unsigned int)Error;
}
