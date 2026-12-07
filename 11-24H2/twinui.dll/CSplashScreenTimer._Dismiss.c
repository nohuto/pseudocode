/*
 * XREFs of ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::_Dismiss(CSplashScreenTimer *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  CCrashDetector::StopMonitoring((CSplashScreenTimer *)((char *)this + 128));
  v2 = 0;
  if ( !*((_BYTE *)this + 115) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
    {
      v5 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
    }
    else
    {
      v2 = -2147418113;
    }
    *((_BYTE *)this + 115) = 1;
    CSplashScreenTimer::CancelTimers((_RTL_CRITICAL_SECTION *)((char *)this + 16));
    if ( this != (CSplashScreenTimer *)-56LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    }
  }
  return v2;
}
