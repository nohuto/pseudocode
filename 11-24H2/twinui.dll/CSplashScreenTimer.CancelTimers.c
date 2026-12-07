/*
 * XREFs of ?CancelTimers@CSplashScreenTimer@@UEAAJXZ
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::CancelTimers(_RTL_CRITICAL_SECTION *this)
{
  __int64 *p_LockSemaphore; // rbx
  _RTL_CRITICAL_SECTION *v3; // rdi
  HWND v4; // rcx

  p_LockSemaphore = (__int64 *)&this->LockSemaphore;
  v3 = this + 1;
  EnterCriticalSection(this + 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(p_LockSemaphore);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_LockSemaphore + 1);
  v4 = *(HWND *)&this[2].LockCount;
  if ( v4 )
  {
    DestroyWindow(v4);
    *(_QWORD *)&this[2].LockCount = 0LL;
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return 0LL;
}
