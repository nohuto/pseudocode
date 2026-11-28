/*
 * XREFs of ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x180297810
 * Callers:
 *     ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x18028BF70 (-DestroyViewWindow@CAppInstanceView@@UEAAJXZ.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x180292410 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 *     ?OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ @ 0x1802927E0 (-OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_OnApplicationActivationComplete(__int64 a1, unsigned int a2, void *a3)
{
  char *v5; // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a3 + 8LL))(a3);
    a3 = ppvOut;
  }
  if ( !a3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           &IID_IPickerInternal,
           &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           &ppvOut) < 0 )
      goto LABEL_7;
    a3 = ppvOut;
  }
  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)a3 + 104LL))(a3, a2);
LABEL_7:
  v5 = *(char **)(a1 + 256);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(v5);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
