/*
 * XREFs of ?CreateSplashScreenEvents@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::CreateSplashScreenEvents(
        CHostedApplicationActivationManager *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 *ppv; // rsi
  _RTL_CRITICAL_SECTION *v6; // rdi
  HRESULT Instance; // ebx

  *a3 = 0LL;
  ppv = (__int64 *)((char *)this + 224);
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 232);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_SplashScreenEvents,
               0LL,
               1u,
               &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*ppv + 32LL))(*ppv);
    if ( Instance >= 0 )
      Instance = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*ppv)(*ppv, a2, a3);
  }
  if ( v6 )
    LeaveCriticalSection(v6);
  return (unsigned int)Instance;
}
