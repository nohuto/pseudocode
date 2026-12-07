/*
 * XREFs of ?RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchController::RelaunchApp(
        CSwitchController *this,
        struct IImmersiveApplication *a2,
        IUnknown *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r9
  CSwitchController *v7; // rcx
  int v8; // ebx
  struct IDelayedAppActivation *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v8 = CDelayedTileActivation_CreateInstance((__int64)a2, v5, 0, v6, &v10);
  if ( v8 >= 0 )
  {
    v8 = CSwitchController::_PerformDelayedActivationInternal(v7, a2, v10, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v8;
}
