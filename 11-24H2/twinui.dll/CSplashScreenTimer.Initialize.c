/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::Initialize(
        CSplashScreenTimer *this,
        struct ISplashScreen *a2,
        __int64 (__fastcall ***a3)(struct ISplashScreenUI *, GUID *, char *))
{
  __int64 (__fastcall *v6)(struct ISplashScreenUI *, GUID *, char *); // rdi
  signed int Error; // ebx
  __int64 v8; // rax
  volatile int *v9; // rdx
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SplashScreen_Activation_Start,
      (__int64)a3,
      1u,
      &v11);
  }
  v11.Ptr = (ULONGLONG)this + 24;
  *(_QWORD *)&v11.Size = (char *)this + 40;
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 3, (__int64)a2);
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
         L"GhostMinLifetimeDurationMs",
         (unsigned int *)this + 27) < 0 )
  {
    *((_DWORD *)this + 27) = 1000;
  }
  if ( !a3
    || (v6 = **a3,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4),
        Error = v6((struct ISplashScreenUI *)a3, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, (char *)this + 32),
        Error >= 0) )
  {
    v8 = SHCreateWorkerWindowW((__int64)CSplashScreenTimer::s_WndProc, 0LL, 0LL, 0LL, 0LL, (__int64)this - 16);
    *((_QWORD *)this + 11) = v8;
    if ( v8 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_11;
      }
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CSplashScreenTimer *)((char *)this + 20), v9);
  }
LABEL_11:
  if ( this != (CSplashScreenTimer *)-40LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
  }
  return (unsigned int)Error;
}
