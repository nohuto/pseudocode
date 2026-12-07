/*
 * XREFs of ?AddUnghostWindowCallbackTrigger@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@PEAUHWND__@@PEAUIAsyncCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppViewManager::AddUnghostWindowCallbackTrigger(
        CAppViewManager *this,
        struct IImmersiveApplication *a2,
        __int64 a3,
        IUnknown *a4)
{
  __int64 (__fastcall *v8)(struct IImmersiveApplication *, GUID *, _QWORD); // rbx
  int v9; // ebx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64); // [rsp+30h] [rbp-28h] BYREF
  RTL_SRWLOCK *v12[4]; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+68h] [rbp+10h] BYREF

  CIAMGlobals::AcquireExclusive((__int64)this, v12);
  v11 = 0LL;
  v8 = **(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, _QWORD))a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v9 = v8(a2, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v11);
  if ( v9 >= 0 )
  {
    v9 = -2147019873;
    if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64)))(*v11)[59])(v11) )
    {
      v13 = 0;
      v9 = CAppViewManager::_AddPresentedWindowCallbackTrigger((__int64)this - 40, 1, v11, a3, a4, &v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v12);
  return (unsigned int)v9;
}
